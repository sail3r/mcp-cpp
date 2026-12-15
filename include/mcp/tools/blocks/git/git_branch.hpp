// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `git_branch`, as sent. Registered
// in src/tools/git.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::git_branch {

inline constexpr std::string_view kDescription = R"md(List, create, switch, or delete git branches. action=list (default) is read-only; create/switch/delete take a `name`.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"action", R"md(list (default, read-only) | create | switch (checkout, creating if needed) | delete)md"},
    {"name", R"md(Branch name (required for create/switch/delete))md"},
    {"start_point", R"md(Ref to base a new branch on (create/switch); default HEAD)md"},
    {"force", R"md(create: reset an existing branch; delete: drop even if unmerged (default: false))md"},
    {"path", R"md(Repository path (default: the current project))md"},
};

} // namespace mcp::tools::blocks::git_branch
