// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `git_show`, as sent. Registered
// in src/tools/git.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>

namespace mcp::tools::blocks::git_show {

inline constexpr std::string_view kDescription = R"md(Show a commit with metadata and patch, or read one file exactly as it existed at a revision.)md";

inline constexpr ArgText kArgs[] = {
    {"ref", R"md(Commit/ref (default HEAD).)md"},
    {"path", R"md(Optional workspace file/path filter.)md"},
    {"format", R"md(commit shows metadata+patch; file shows file contents at ref.)md"},
};

} // namespace mcp::tools::blocks::git_show
