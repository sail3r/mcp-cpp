// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `read`, as sent. Registered
// in src/tools/fs.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::read {

inline constexpr std::string_view kDescription = R"md(Read a file from the filesystem. A plain read (no line range) returns up to 2000 lines from the top; but when you pass a START position (offset / start_line) WITHOUT an end, it returns a FOCUSED ~250-line window (not the whole rest of the file) and the footer tells you how many lines remain + the exact offset to page — so paging stays cheap. For files over 32 KiB, reading without an explicit line range returns a SYMBOL OUTLINE (function / class / heading names with line numbers) — or, if the file has no code structure, its first 1 KiB — instead of the full content; use start_line + end_line (or offset + limit) on a follow-up read to fetch the specific section you want. Best of all, pass `symbol` to read exactly one function/class/type's definition and body (resolved to its enclosing block) with no line arithmetic — use that instead of computing ranges or shelling out to sed/head/tail. Include a brief `display_description` so the user sees why you're reading. Each output line starts with its line number right-aligned in 6 columns and a tab (like `cat -n`); that prefix is not file content, so never copy it into an edit's old_text or new_text.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"path", R"md(Absolute or relative path)md"},
    {"symbol", R"md(Read ONLY this symbol's definition + body (function/class/etc.), resolved to its enclosing block — no line numbers or `sed` needed. e.g. symbol="parse_args".)md"},
    {"offset", R"md(Start line (1-based). NEGATIVE = tail: offset:-50 returns the LAST 50 lines (like tail -n 50) — ideal for logs and build output, no need to know the file length.)md"},
    {"limit", R"md(Max lines)md"},
    {"end_line", R"md(Inclusive last line (Zed-style))md"},
};

} // namespace mcp::tools::blocks::read
