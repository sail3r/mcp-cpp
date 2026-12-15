// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `git_log`, as sent. Registered
// in src/tools/git.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::git_log {

inline constexpr std::string_view kDescription = R"md(Show git commit history. Returns commit hash, author, date, and message.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"count", R"md(Number of commits (default: 20))md"},
    {"path", R"md(Filter by file path)md"},
    {"ref", R"md(Branch or ref (default: HEAD))md"},
    {"oneline", R"md(One-line format (default: false))md"},
};

} // namespace mcp::tools::blocks::git_log
