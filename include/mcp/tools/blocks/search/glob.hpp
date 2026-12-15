// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `glob`, as sent. Registered
// in src/tools/search.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::glob {

inline constexpr std::string_view kDescription = R"md(Find files by glob pattern. Supports `*` (any run), `?` (one char), `[abc]` classes, and bare substrings. A pattern with no slash matches the FILENAME anywhere in the tree (`*.cpp`); a pattern containing a slash matches the workspace-relative PATH (`src/*.ts`, `**/util/*.hpp`). Case-insensitive on Windows.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"pattern", R"md(Glob pattern, e.g. *.cpp)md"},
    {"path", R"md(Root directory (default: cwd))md"},
};

} // namespace mcp::tools::blocks::glob
