// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `edit`, as sent. Registered
// in src/tools/fs_edit.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>

namespace mcp::tools::blocks::edit {

inline constexpr std::string_view kDescription = R"md(Modify an EXISTING file by applying one or more targeted text substitutions. Use this tool, rather than rewriting the whole file, whenever you are changing only part of a file — it streams less data and produces a reviewable diff. Pass `edits: [{old_text, new_text}, ...]`; every edit is applied in order. `old_text` is matched FUZZILY using line-level edit-distance — minor whitespace, indentation, smart-quote / dash, and single-character typo drift between the snippet you saw and the file on disk are tolerated automatically. Match the snippet as faithfully as you can; if `old_text` could plausibly refer to more than one region of the file, add surrounding context to disambiguate, OR pass `line: N` (1-based) to anchor the match near a known line. To replace multiple occurrences pass either `replace_all: true` (replace every hit) or `expected_replacements: N` (replace exactly N hits, fail if the count differs — safer for refactors). No-op edits (old_text == new_text) are silently skipped, not errors. Include a brief `display_description` (e.g. 'Fix null-deref in auth.cpp') — it shows in the card while edits stream.)md";

inline constexpr ArgText kArgs[] = {
    {"path", R"md(Absolute or relative path of the existing file. Stream this FIRST.)md"},
    {"display_description", R"md(One-line summary shown in the card while edits stream — e.g. 'Fix null-deref in auth.cpp'. Stream second.)md"},
    {"edits", R"md(One or more edits, applied in order.)md"},
};

// The keys of one `edits[]` item.
inline constexpr ArgText kItemArgs[] = {
    {"old_text", R"md(Snippet to find. Matched fuzzily by line edit-distance — minor whitespace/indent drift and single-char typos are tolerated. Should be unique in the file OR accompanied by `line` to disambiguate.)md"},
    {"new_text", R"md(Replacement text. Indentation is auto-adjusted to match the surrounding file convention when old_text was at a different indent level.)md"},
    {"replace_all", R"md(Replace every occurrence instead of exactly one.)md"},
    {"regex", R"md(Treat old_text as an ECMAScript REGEX (multiline: ^ $ anchor per line) and new_text as its replacement template — $1-$9 insert capture groups, $& the whole match ('sed s/…/…/' without the shell trip, and it participates in the diff-review flow unlike bash). A multi-hit pattern still needs replace_all or expected_replacements — same ambiguity contract as literal edits. Empty-matching patterns are rejected. Example: pattern 'log_(\w+)\(' → replacement 'logger.$1(' renames every log_* call keeping the level.)md"},
    {"expected_replacements", R"md(If set, edit must match exactly this many times or it fails. Safer than replace_all for known-count refactors — surfaces mismatches as errors instead of silent over-replace.)md"},
    {"line", R"md(1-based line number anchor for ambiguous matches. If old_text could match multiple regions, the one closest to this line (within ~200 lines) wins. Optional.)md"},
};

} // namespace mcp::tools::blocks::edit
