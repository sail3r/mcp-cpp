// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `outline`, as sent. Registered
// in src/tools/fs.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::outline {

inline constexpr std::string_view kDescription = R"md(Show a file's SHAPE — a nested tree of its definitions (functions / classes / structs / headings) with line numbers, and NO bodies. The cheap "what's in this file" probe before reading: one call maps a 2000-line source at a fraction of the context cost, then jump to a symbol with read(symbol=) or read(offset=). Unlike read's size-triggered outline, this works at any size and nests methods under their class by indent depth.)md";

inline constexpr ArgText kArgs[] = {
    {"path", R"md(File to outline.)md"},
    {"display_description", common::kDisplayDescription},
    {"max_entries", R"md(Max symbols shown (default 400).)md"},
};

} // namespace mcp::tools::blocks::outline
