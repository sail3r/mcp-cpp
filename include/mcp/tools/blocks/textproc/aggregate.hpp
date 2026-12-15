// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `aggregate`, as sent. Registered
// in src/tools/textproc.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::aggregate {

inline constexpr std::string_view kDescription = R"md(USE WHEN the question is "how many X per Y" or "which Y has the most X" — count/group/sum a pattern's matches in ONE pass instead of grep then tallying by hand. The `sort | uniq -c` / GROUP BY for a codebase. `by:capture` groups on a regex group (e.g. TODO owner, count per author); `by:file` answers which files touch X and how often (heat map a refactor); `by:match` tallies the distinct matched strings. `op` is count (default), list (count + sample lines), or sum (total the matched numbers). Sorted by magnitude — dominant group first. Reach for this over grep whenever you'd otherwise count matches yourself.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"pattern", R"md(Regex or literal whose matches are grouped and reduced.)md"},
    {"path", R"md(Directory to scan (default: cwd).)md"},
    {"glob", R"md(Filter files, e.g. *.py.)md"},
    {"case_sensitive", R"md()md"},
    {"word", R"md(Whole-word match.)md"},
    {"by", R"md(Group key: `file` (which files touch X, and how often), `match` (the whole matched text), or `capture` (a regex group — set `group`).)md"},
    {"group", R"md(Capture group for by=capture (default 1).)md"},
    {"op", R"md(Reduce: `count` per group, `list` (count + up to 5 sample lines), or `sum` (parse each matched text as a number and total it).)md"},
    {"limit", R"md(Max groups shown (default 100).)md"},
};

} // namespace mcp::tools::blocks::aggregate
