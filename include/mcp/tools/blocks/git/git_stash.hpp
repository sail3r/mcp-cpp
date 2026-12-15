// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `git_stash`, as sent. Registered
// in src/tools/git.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::git_stash {

inline constexpr std::string_view kDescription = R"md(Shelve or restore uncommitted work. action=list (default) is read-only; push/pop/apply/drop/show manage the stash.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"action", R"md(list (default, read-only) | push (shelve changes) | pop | apply | drop | show)md"},
    {"message", R"md(Label for a push)md"},
    {"ref", R"md(Stash entry for pop/apply/drop/show, e.g. stash@{1} (default: latest))md"},
    {"include_untracked", R"md(push: also stash untracked files (default: false))md"},
    {"path", R"md(Repository path (default: the current project))md"},
};

} // namespace mcp::tools::blocks::git_stash
