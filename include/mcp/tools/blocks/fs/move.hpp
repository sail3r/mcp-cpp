// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `move`, as sent. Registered
// in src/tools/fs.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>

namespace mcp::tools::blocks::move {

inline constexpr std::string_view kDescription = R"md(Move or rename a file or directory within the workspace without invoking a shell. The destination is never overwritten unless overwrite:true is explicit.)md";

inline constexpr ArgText kArgs[] = {
    {"source", R"md(Workspace-relative or absolute source path.)md"},
    {"destination", R"md(Workspace-relative or absolute destination path.)md"},
    {"overwrite", R"md(Replace an existing destination.)md"},
};

} // namespace mcp::tools::blocks::move
