// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `rewrite_structural`, as sent. Registered
// in src/tools/structural.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::rewrite_structural {

inline constexpr std::string_view kDescription = R"md(Structural find-and-replace — the search_structural pattern language as a REFACTORING engine. Matches a code shape and replaces every occurrence with a template, splicing each metavariable's VERBATIM captured source back in: pattern 'assertEquals($A, $B)' + rewrite 'assertEqual($B, $A)' swaps arguments at every call site in one call. Token-precise byte spans mean comments and string literals are never touched — unlike sed/regex replace. Back-references constrain matches ('$X = $X' finds only self-assignments). Defaults to a DRY-RUN preview of every before/after pair; re-run with apply:true to write. Use `edit` for one-off changes; use THIS for the same shape change across many sites.)md";

inline constexpr ArgText kArgs[] = {
    {"pattern", R"md(The code SHAPE to find — same language as search_structural ($NAME binds one node, $$$NAME binds a run, back-refs must match). Every match's exact byte span is replaced.)md"},
    {"rewrite", R"md(Replacement template. $NAME / $$$NAME splice the VERBATIM source bytes that metavariable captured (original spacing kept). Example: pattern 'assertEquals($A, $B)' rewrite 'assertEqual($B, $A)' swaps the arguments at every call site. Every $NAME in the template must be bound by the pattern.)md"},
    {"path", R"md(Directory to rewrite under (default: workspace root).)md"},
    {"glob", R"md(Optional filename glob filter, e.g. '*.py'.)md"},
    {"apply", R"md(false (default) = DRY RUN: show every before/after pair without touching disk. true = write the files (atomic per file). ALWAYS dry-run first and read the preview before applying.)md"},
    {"display_description", common::kDisplayDescription},
};

} // namespace mcp::tools::blocks::rewrite_structural
