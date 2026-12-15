// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `git_status`, as sent. Registered
// in src/tools/git.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::git_status {

inline constexpr std::string_view kDescription = R"md(Show the current git status: branch, staged/unstaged changes, untracked files, ahead/behind counts.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"path", R"md(Repository path (default: cwd))md"},
};

} // namespace mcp::tools::blocks::git_status
