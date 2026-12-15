// SPDX-License-Identifier: Apache-2.0
//
// Compile-time laws over the tool blocks (include/mcp/tools/blocks). The
// blocks are hand-edited prose; these catch an edit that would send a model
// broken text, at build time.
//
// One static_assert per block: clang and MSVC stop constant evaluation at
// 2^20 steps, so a law over every block at once may not fit.

#include <mcp/tools/blocks/all.hpp>
#include <mcp/tools/blocks/common.hpp>

#include <cstddef>
#include <iterator>
#include <span>
#include <string_view>

namespace mcp::tools::blocks {
namespace {

// Well-formed UTF-8: no overlong forms, no surrogates, nothing past U+10FFFF.
// A JSON encoder rejects anything else (MSVC without /utf-8 once produced it).
constexpr bool valid_utf8(std::string_view s) {
    std::size_t i = 0;
    while (i < s.size()) {
        const auto b = static_cast<unsigned char>(s[i]);
        std::size_t n = 0;
        char32_t cp = 0, min = 0;
        if (b < 0x80) { ++i; continue; }
        else if ((b & 0xE0) == 0xC0) { n = 1; cp = b & 0x1F; min = 0x80; }
        else if ((b & 0xF0) == 0xE0) { n = 2; cp = b & 0x0F; min = 0x800; }
        else if ((b & 0xF8) == 0xF0) { n = 3; cp = b & 0x07; min = 0x10000; }
        else return false;
        if (i + n >= s.size()) return false;
        for (std::size_t k = 1; k <= n; ++k) {
            const auto c = static_cast<unsigned char>(s[i + k]);
            if ((c & 0xC0) != 0x80) return false;
            cp = (cp << 6) | (c & 0x3F);
        }
        if (cp < min || cp > 0x10FFFF || (cp >= 0xD800 && cp <= 0xDFFF)) return false;
        i += n + 1;
    }
    return true;
}

constexpr bool space(char c) { return c == ' ' || c == '\n' || c == '\t' || c == '\r'; }

// Text as sent: valid UTF-8 and no stray whitespace at either end.
constexpr bool sendable(std::string_view s) {
    return valid_utf8(s) && (s.empty() || (!space(s.front()) && !space(s.back())));
}

// A JSON property name a model can spell: lowercase snake_case.
constexpr bool key_ok(std::string_view k) {
    if (k.empty() || k.front() < 'a' || k.front() > 'z') return false;
    for (char c : k)
        if (!((c >= 'a' && c <= 'z') || (c >= '0' && c <= '9') || c == '_')) return false;
    return true;
}

// Each key well formed and listed once, each text sendable (empty sends none).
constexpr bool args_well_formed(std::span<const ArgText> args) {
    for (std::size_t i = 0; i < args.size(); ++i) {
        if (!key_ok(args[i].key) || !sendable(args[i].text)) return false;
        for (std::size_t j = 0; j < i; ++j)
            if (args[j].key == args[i].key) return false;
    }
    return true;
}

// The description is present and at most 1500 bytes: past ~1200 a
// description costs more than it teaches (xibe's toolchain test, same bound).
constexpr bool well_formed(std::string_view description, std::span<const ArgText> args) {
    return !description.empty() && description.size() <= 1500 && sendable(description)
        && args_well_formed(args);
}

constexpr bool unique_names() {
    for (std::size_t i = 0; i < std::size(kTools); ++i)
        for (std::size_t j = 0; j < i; ++j)
            if (kTools[j].name == kTools[i].name) return false;
    return true;
}

} // namespace

static_assert(unique_names(), "two blocks share a tool name");

static_assert(well_formed(aggregate::kDescription, aggregate::kArgs), "block: aggregate");
static_assert(well_formed(apply_patch::kDescription, apply_patch::kArgs), "block: apply_patch");
static_assert(well_formed(diagnostics::kDescription, diagnostics::kArgs), "block: diagnostics");
static_assert(well_formed(edit::kDescription, edit::kArgs), "block: edit");
static_assert(well_formed(extract::kDescription, extract::kArgs), "block: extract");
static_assert(well_formed(find_definition::kDescription, find_definition::kArgs), "block: find_definition");
static_assert(well_formed(forget::kDescription, forget::kArgs), "block: forget");
static_assert(well_formed(git_blame::kDescription, git_blame::kArgs), "block: git_blame");
static_assert(well_formed(git_branch::kDescription, git_branch::kArgs), "block: git_branch");
static_assert(well_formed(git_cherry_pick::kDescription, git_cherry_pick::kArgs), "block: git_cherry_pick");
static_assert(well_formed(git_commit::kDescription, git_commit::kArgs), "block: git_commit");
static_assert(well_formed(git_diff::kDescription, git_diff::kArgs), "block: git_diff");
static_assert(well_formed(git_log::kDescription, git_log::kArgs), "block: git_log");
static_assert(well_formed(git_rebase::kDescription, git_rebase::kArgs), "block: git_rebase");
static_assert(well_formed(git_show::kDescription, git_show::kArgs), "block: git_show");
static_assert(well_formed(git_stash::kDescription, git_stash::kArgs), "block: git_stash");
static_assert(well_formed(git_status::kDescription, git_status::kArgs), "block: git_status");
static_assert(well_formed(glob::kDescription, glob::kArgs), "block: glob");
static_assert(well_formed(grep::kDescription, grep::kArgs), "block: grep");
static_assert(well_formed(json_query::kDescription, json_query::kArgs), "block: json_query");
static_assert(well_formed(list_dir::kDescription, list_dir::kArgs), "block: list_dir");
static_assert(well_formed(move::kDescription, move::kArgs), "block: move");
static_assert(well_formed(outline::kDescription, outline::kArgs), "block: outline");
static_assert(well_formed(process_poll::kDescription, process_poll::kArgs), "block: process_poll");
static_assert(well_formed(process_start::kDescription, process_start::kArgs), "block: process_start");
static_assert(well_formed(process_stop::kDescription, process_stop::kArgs), "block: process_stop");
static_assert(well_formed(read::kDescription, read::kArgs), "block: read");
static_assert(well_formed(read_filter::kDescription, read_filter::kArgs), "block: read_filter");
static_assert(well_formed(remember::kDescription, remember::kArgs), "block: remember");
static_assert(well_formed(remove::kDescription, remove::kArgs), "block: remove");
static_assert(well_formed(replace::kDescription, replace::kArgs), "block: replace");
static_assert(well_formed(repo_map::kDescription, repo_map::kArgs), "block: repo_map");
static_assert(well_formed(rewrite_structural::kDescription, rewrite_structural::kArgs), "block: rewrite_structural");
static_assert(well_formed(search_code::kDescription, search_code::kArgs), "block: search_code");
static_assert(well_formed(search_docs::kDescription, search_docs::kArgs), "block: search_docs");
static_assert(well_formed(search_structural::kDescription, search_structural::kArgs), "block: search_structural");
static_assert(well_formed(shell::kDescription, shell::kArgs), "block: shell");
static_assert(well_formed(skill::kDescription, skill::kArgs), "block: skill");
static_assert(well_formed(task::kDescription, task::kArgs), "block: task");
static_assert(well_formed(test::kDescription, test::kArgs), "block: test");
static_assert(well_formed(todo::kDescription, todo::kArgs), "block: todo");
static_assert(well_formed(web_fetch::kDescription, web_fetch::kArgs), "block: web_fetch");
static_assert(well_formed(web_search::kDescription, web_search::kArgs), "block: web_search");
static_assert(well_formed(wipe_memory::kDescription, wipe_memory::kArgs), "block: wipe_memory");
static_assert(well_formed(write::kDescription, write::kArgs), "block: write");

// The text a block holds besides its description and arguments.
static_assert(well_formed(shell::kDescriptionPosix, shell::kArgs), "block: shell (POSIX)");
static_assert(well_formed(shell::kDescriptionWindows, shell::kArgs), "block: shell (Windows)");
static_assert(args_well_formed(edit::kItemArgs), "block: edit, edits[] items");
static_assert(sendable(common::kDisplayDescription) && sendable(common::kMemoryScope), "block: common");
// Appended after agent_type's own text, so it opens with a space.
static_assert(valid_utf8(task::kAgentTypeUserDefined), "block: task, user-defined agent types");

} // namespace mcp::tools::blocks
