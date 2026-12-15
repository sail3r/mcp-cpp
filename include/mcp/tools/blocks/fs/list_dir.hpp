// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `list_dir`, as sent. Registered
// in src/tools/fs.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::list_dir {

inline constexpr std::string_view kDescription = R"md(List the contents of a directory. Shows file type, size, and name.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"path", R"md(Directory to list (default: cwd))md"},
    {"recursive", R"md(List recursively)md"},
    {"max_depth", R"md(Max depth for recursive listing)md"},
};

} // namespace mcp::tools::blocks::list_dir
