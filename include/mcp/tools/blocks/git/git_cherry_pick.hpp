// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `git_cherry_pick`, as sent. Registered
// in src/tools/git.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::git_cherry_pick {

inline constexpr std::string_view kDescription = R"md(Apply the changes from existing commit(s) onto HEAD (action=pick commits=[...]), or drive one in progress (continue/abort/skip).)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"action", R"md(pick (default; apply `commits` onto HEAD) | continue | abort | skip)md"},
    {"commits", R"md(Commit ref(s) to apply (required for action=pick); a single string is also accepted)md"},
    {"no_commit", R"md(Stage the changes without committing (default: false))md"},
    {"path", R"md(Repository path (default: the current project))md"},
};

} // namespace mcp::tools::blocks::git_cherry_pick
