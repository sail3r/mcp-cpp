// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `write`, as sent. Registered
// in src/tools/fs.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::write {

inline constexpr std::string_view kDescription = R"md(Writes a file to the local filesystem.

Usage:
- This tool will overwrite the existing file if there is one at the provided path.
- If this is an existing file, you MUST use the Read tool first to read the file's contents.
- Prefer the Edit tool for modifying existing files — it only sends the diff. Only use this tool to create new files or for complete rewrites.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"file_path", R"md(The absolute path to the file to write (must be absolute, not relative).)md"},
    {"content", R"md(The content to write to the file.)md"},
};

} // namespace mcp::tools::blocks::write
