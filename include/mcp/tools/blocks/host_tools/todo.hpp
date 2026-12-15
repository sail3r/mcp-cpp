// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `todo`, as sent. Registered
// in src/tools/host_tools.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::todo {

inline constexpr std::string_view kDescription = R"md(Maintain the session todo list. Overwrites with the provided list.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"todos", R"md()md"},
};

} // namespace mcp::tools::blocks::todo
