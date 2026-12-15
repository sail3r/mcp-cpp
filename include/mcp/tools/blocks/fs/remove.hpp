// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `remove`, as sent. Registered
// in src/tools/fs.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>

namespace mcp::tools::blocks::remove {

inline constexpr std::string_view kDescription = R"md(Remove a file or directory within the workspace without invoking a shell. Non-empty directories require recursive:true; the workspace root is always refused.)md";

inline constexpr ArgText kArgs[] = {
    {"path", R"md(Workspace path to remove.)md"},
    {"recursive", R"md(Required for non-empty directories.)md"},
};

} // namespace mcp::tools::blocks::remove
