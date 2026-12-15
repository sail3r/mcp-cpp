// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `git_rebase`, as sent. Registered
// in src/tools/git.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::git_rebase {

inline constexpr std::string_view kDescription = R"md(Reapply commits onto a new base (action=onto upstream=<ref>), or drive an in-progress rebase (continue/abort/skip).)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"action", R"md(onto (rebase onto <upstream>) | continue | abort | skip — drive an in-progress rebase)md"},
    {"upstream", R"md(Ref to rebase onto (required for action=onto), e.g. main or origin/main)md"},
    {"branch", R"md(Branch to rebase (action=onto; default: current branch))md"},
    {"path", R"md(Repository path (default: the current project))md"},
};

} // namespace mcp::tools::blocks::git_rebase
