// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `extract`, as sent. Registered
// in src/tools/textproc.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::extract {

inline constexpr std::string_view kDescription = R"md(RULES: `pattern` is an ECMAScript regex — escape regex metachars in a literal; put the part you want to pull in a group and pass its number as `group` (1 = first group), OR use `delimiter`+`column` for awk-style field slicing (not both). — Project every match of a pattern to a VALUE and return the set (the `rg -o -r` / awk `$N` niche): every import target, route path, TODO owner. `unique` dedups, `count` gives value→frequency (sort|uniq -c), `sort` orders them, response_format=detailed tags each with file:line. One call replaces search→open→hand-aggregate.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"pattern", R"md(Regex (ECMAScript) or literal selecting each match. With a regex, `group` picks which capture to emit.)md"},
    {"path", R"md(Directory to scan (default: cwd).)md"},
    {"glob", R"md(Filter files, e.g. *.ts or src/**/*.go.)md"},
    {"case_sensitive", R"md(Case-sensitive match (default: false).)md"},
    {"group", R"md(Capture group to emit per match (0 = whole match, 1 = first group). Mutually exclusive with `column`.)md"},
    {"delimiter", R"md(Field mode (awk): split each matching line by this delimiter ("" = whitespace runs) and emit field `column`.)md"},
    {"column", R"md(1-based field to emit in delimiter/awk mode. Overrides `group`.)md"},
    {"unique", R"md(Dedup values (first-seen order).)md"},
    {"count", R"md(Emit `value → occurrences` sorted desc (like sort|uniq -c).)md"},
    {"sort", R"md(Sort values lexically.)md"},
    {"with_location", R"md(Prefix each value with file:line (same as response_format=detailed).)md"},
    {"response_format", R"md(concise (default) = values only; detailed = each value tagged with file:line. Ask for concise unless you need provenance — it's cheaper.)md"},
    {"limit", R"md(Max rows emitted (default 500).)md"},
};

} // namespace mcp::tools::blocks::extract
