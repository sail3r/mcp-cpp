// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `repo_map`, as sent. Registered
// in src/tools/repomap.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::repo_map {

inline constexpr std::string_view kDescription = R"md(Token-budgeted ranked map of the codebase: every source file scored by PageRank over the definition/reference graph, top files rendered with their definition signatures (name + line). THE tool to call FIRST in a large or unfamiliar repository — one call replaces a dozen exploratory rounds of opening and searching files. Pass `focus` (task keywords or symbol names) to re-center the ranking on your task.)md";

inline constexpr ArgText kArgs[] = {
    {"focus", R"md(Keywords / symbol names to personalize the ranking around (like aider's chat-file boost). Optional.)md"},
    {"path", R"md(Root directory (default: workspace root))md"},
    {"budget", R"md(Output byte budget, 1000-60000 (default 8000 ≈ 2k tokens))md"},
    {"display_description", common::kDisplayDescription},
};

} // namespace mcp::tools::blocks::repo_map
