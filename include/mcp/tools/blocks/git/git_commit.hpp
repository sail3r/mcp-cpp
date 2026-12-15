// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `git_commit`, as sent. Registered
// in src/tools/git.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::git_commit {

inline constexpr std::string_view kDescription = R"md(Stage files and create a git commit. Specify files to stage, or use stage_all to stage everything.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"message", R"md(Commit message (required unless amend=true, where it defaults to the existing message))md"},
    {"files", R"md(Files to stage before committing)md"},
    {"stage_all", R"md(Stage all changes (default: false))md"},
    {"amend", R"md(Amend the previous commit instead of creating a new one; omit message to keep it (default: false))md"},
    {"path", R"md(Repository path (default: derived from files, else the current project))md"},
};

} // namespace mcp::tools::blocks::git_commit
