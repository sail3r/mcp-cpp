// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `git_blame`, as sent. Registered
// in src/tools/git.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>

namespace mcp::tools::blocks::git_blame {

inline constexpr std::string_view kDescription = R"md(Annotate a file or line range with the commit, author, date, and source line that last changed it.)md";

inline constexpr ArgText kArgs[] = {
    {"path", R"md(Workspace file to annotate.)md"},
    {"ref", R"md(Commit/ref (default HEAD).)md"},
    {"start_line", R"md(First line to annotate (1-based).)md"},
    {"end_line", R"md(Last line to annotate (inclusive).)md"},
};

} // namespace mcp::tools::blocks::git_blame
