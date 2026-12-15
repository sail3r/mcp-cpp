// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `git_diff`, as sent. Registered
// in src/tools/git.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::git_diff {

inline constexpr std::string_view kDescription = R"md(Show git diff. By default shows unstaged changes. Use staged=true for staged changes, or specify a ref/range.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"path", R"md(File or directory to diff)md"},
    {"staged", R"md(Show staged changes (default: false))md"},
    {"ref", R"md(Git ref or range (e.g. HEAD~3, main..HEAD))md"},
    {"stat_only", R"md(Only the per-file change summary, no patch body — cheap for large diffs (default: false))md"},
    {"context", R"md(Lines of context around each hunk (default: 3, 0–100))md"},
};

} // namespace mcp::tools::blocks::git_diff
