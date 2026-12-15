// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `diagnostics`, as sent. Registered
// in src/tools/diagnostics.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::diagnostics {

inline constexpr std::string_view kDescription = R"md(Run the project's build or lint command and return errors/warnings. Auto-detects build system (CMake, cargo, go, npm, make).)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"command", R"md(Custom build command. If omitted, auto-detects.)md"},
};

} // namespace mcp::tools::blocks::diagnostics
