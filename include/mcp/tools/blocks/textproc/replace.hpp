// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `replace`, as sent. Registered
// in src/tools/textproc.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::replace {

inline constexpr std::string_view kDescription = R"md(RULES: DRY-RUN by default — returns a per-file before/after preview + total hit count WITHOUT touching disk; re-run with apply:true to write. ALWAYS pass a `glob` to bound the blast radius. `find` is literal unless regex:true (then $1-$9/$& in `replacement` insert capture groups). — Literal or regex find-and-replace across every file under the glob: the plain-text sibling of rewrite_structural, for renames / string swaps that aren't an AST shape. For code-shape changes (call sites, control flow) prefer rewrite_structural; for a single file prefer edit.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"find", R"md(Literal text (default) or regex (regex:true) to find in every file.)md"},
    {"replacement", R"md(Replacement. In regex mode, $1-$9/$& insert capture groups.)md"},
    {"path", R"md(Directory to scan (default: cwd).)md"},
    {"glob", R"md(Filter files — STRONGLY recommended to bound the blast radius, e.g. src/**/*.ts.)md"},
    {"regex", R"md(Treat `find` as an ECMAScript regex (default: literal).)md"},
    {"case_sensitive", R"md(Default true. In regex mode false adds the icase flag.)md"},
    {"apply", R"md(false (default) = DRY RUN preview; true = write the files.)md"},
    {"max_preview", R"md(Max per-file diff lines shown in the preview (default 40).)md"},
};

} // namespace mcp::tools::blocks::replace
