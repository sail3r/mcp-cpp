// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `search_structural`, as sent. Registered
// in src/tools/structural.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::search_structural {

inline constexpr std::string_view kDescription = R"md(Structural (AST-shape) code search — the layer between `grep` (text) and `search_code` (meaning). Matches a code SHAPE with metavariables, NEVER matching inside comments or string literals — so it has none of grep's false positives from log strings, docstrings, or same-named-but-unrelated tokens. Reach for it when the query is a code PATTERN, not a literal string: all calls to a function regardless of arguments (`foo($$$)`), a specific control-flow shape (`if ($C) return $X;`), empty catch blocks (`catch ($$$) {}`), self-assignments (`$X = $X`). For an exact string/identifier use `grep`; for a concept you can't name use `search_code`. When the code index is available, zero hits come back with semantically-nearest leads (verified against disk), and over-budget result sets render the most task-relevant files first.)md";

inline constexpr ArgText kArgs[] = {
    {"pattern", R"md(A code SHAPE to match on a nested-document model (like Semgrep generic / ast-grep), tokenized language-aware so it NEVER matches inside comments or string literals. Metavariables: $NAME matches exactly ONE node — one identifier/literal OR one balanced (…)/[…]/{…} group — and binds it (reuse $NAME to require the same text); $$$NAME matches a run of ZERO OR MORE nodes (e.g. an argument list or a multi-token condition). $_ / $$$ are anonymous. So `malloc($N)` matches malloc(n) but NOT malloc(a*b) (2 nodes) — use `malloc($$$)` for that. Examples: 'foo($$$)' finds every foo call; 'if ($$$C) return $X;' finds guarded returns; '$X == $X' finds self-comparisons; 'catch ($$$) {}' finds empty catch blocks. Nested calls match too (the matcher recurses into groups).)md"},
    {"path", R"md(Directory to search (default: workspace root).)md"},
    {"glob", R"md(Optional filename glob filter, e.g. '*.ts'.)md"},
    {"expand", R"md(When true, return the WHOLE enclosing function/block around each match instead of ±1 context line — so the result is self-sufficient and you rarely need a follow-up `read`. Default false.)md"},
    {"display_description", common::kDisplayDescription},
};

} // namespace mcp::tools::blocks::search_structural
