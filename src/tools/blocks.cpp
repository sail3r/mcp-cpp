// SPDX-License-Identifier: Apache-2.0
//
// Compile-time checks over the tool blocks (include/mcp/tools/blocks). The
// blocks are hand-edited prose; the laws (block_laws.hpp) catch an edit that
// would send a model broken text, at build time.
//
// One static_assert per block: clang and MSVC stop constant evaluation at
// 2^20 steps, so a law over every block at once may not fit.

#include <mcp/tools/blocks/all.hpp>
#include <mcp/tools/blocks/common.hpp>
#include <mcp/tools/block_laws.hpp>

namespace mcp::tools::blocks {

using laws::args_well_formed;
using laws::sendable;
using laws::valid_utf8;
using laws::well_formed;

static_assert(laws::unique_names(kTools), "two blocks share a tool name");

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
