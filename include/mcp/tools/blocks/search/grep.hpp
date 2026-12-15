// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `grep`, as sent. Registered
// in src/tools/search.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::grep {

inline constexpr std::string_view kDescription = R"md(Search for a regex pattern across files. Returns matches grouped by file with 2 lines of context, each block headed by the enclosing function/class when detectable (e.g. `### fn foo › L12-14`). Paginated 20 results per page (`limit` changes that). Smart case: lowercase patterns are case-insensitive, any uppercase letter makes the match exact (override with case_sensitive). Use offset for subsequent pages.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"pattern", R"md(Regex pattern to search for)md"},
    {"path", R"md(Directory to search (default: cwd))md"},
    {"glob", R"md(Filter files by glob. A bare pattern like `*.cpp` matches the filename anywhere; a slash pattern like `src/*.ts` or `**/test/*.py` matches the workspace-relative path.)md"},
    {"case_sensitive", R"md(Omit for smart case: an all-lowercase pattern matches any case, a pattern with an uppercase letter matches exactly. true/false forces it.)md"},
    {"word", R"md(Whole-word match: `foo` won't match `foobar` or `do_foo`. Use for finding all USES of an identifier.)md"},
    {"context", R"md(`line` (default) = ±2 lines around each hit. `block` = the WHOLE enclosing function/block, so you rarely need to open the file afterwards. A number `0`-`60` = ±N lines (like grep -C N) (use `0` for match lines only — densest content view).)md"},
    {"output", R"md(`content` (default) = matching lines with context. `files` = one path + match-count per line, no line bodies (the survey view: WHICH files touch X). `count` = per-file match counts only (the cheapest probe: HOW WIDESPREAD is X — run this before a bulk rewrite).)md"},
    {"offset", R"md(Skip this many matches (for pagination))md"},
    {"limit", R"md(Matches per page (default 20, max 200). Use this instead of piping to `head`.)md"},
    {"exclude", R"md(Drop hits whose line matches this regex (ECMAScript). Use this instead of piping to `grep -v`.)md"},
};

} // namespace mcp::tools::blocks::grep
