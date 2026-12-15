// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `skill`, as sent. Registered
// in src/tools/host_tools.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::skill {

inline constexpr std::string_view kDescription = R"md(Load the full instructions for a named skill. Call BEFORE attempting a task a skill covers — the catalog only lists names + summaries.)md";

inline constexpr ArgText kArgs[] = {
    {"name", R"md(Exact skill name from the catalog.)md"},
    {"display_description", common::kDisplayDescription},
};

} // namespace mcp::tools::blocks::skill
