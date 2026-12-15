// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `json_query`, as sent. Registered
// in src/tools/data.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::json_query {

inline constexpr std::string_view kDescription = R"md(USE WHEN you need a value OUT of a .json file (package.json, tsconfig, compile_commands.json, an API fixture, an MCP config) — query it with jq instead of loading the whole file and eyeballing it, or text-searching blind to structure. Point it at a `.json` file (or inline `json`) and a jq program. Real jq: `.a.b`, `.[i]`/`.[lo:hi]` (negative from end), `.[]`, `..`, `?`, `//`, `|`, `,`, arithmetic/comparison, `and`/`or`/`not`, `if`/`elif`/`else`, `try`/`catch`, `reduce`/`foreach`, `E as $x | …`, `{…}`/`[…]` construction, string interpolation, @csv/@tsv/@json/@sh/@uri/@base64, assignment (`=`, `|=`, `+=`, `//=`), and builtins incl. map, select, keys, has, length, to_entries/from_entries/with_entries, sort_by, group_by, unique_by, min_by/max_by, add, any/all, flatten, paths, del, pick, walk, limit/first/last, range, split/join, test/match/capture/sub/gsub, ascii_downcase, tostring/tonumber, INDEX/IN. Not supported: `def`, `label`, destructuring, dates, `$ENV`. Each result prints as one compact JSON line (`raw:true` unquotes strings). JSON only.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"query", R"md(A jq program (default `.`). E.g. `.dependencies.react`, `.services[].port`, `.scripts | keys`, `.items | map(select(.ok and .n > 2)) | length`, `[.. | .port? // empty]`, `.deps | to_entries | map(select(.value | startswith("^"))) | map(.key)`, `group_by(.kind) | map({kind: .[0].kind, n: length})`, `"\(.name)@\(.version)"`.)md"},
    {"path", R"md(A .json file to query. Provide this OR inline `json`.)md"},
    {"json", R"md(Inline JSON to query instead of a file.)md"},
    {"raw", R"md(Print string results unquoted (jq -r).)md"},
    {"compact", R"md(Compact one-line JSON per result (default true); false pretty-prints.)md"},
};

} // namespace mcp::tools::blocks::json_query
