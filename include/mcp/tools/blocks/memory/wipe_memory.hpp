// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `wipe_memory`, as sent. Registered
// in src/tools/memory.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::wipe_memory {

inline constexpr std::string_view kDescription = R"md(Wipe every remembered fact in a scope. Call once WITHOUT confirm to preview the count; re-call with confirm:true to actually wipe.)md";

inline constexpr ArgText kArgs[] = {
    {"scope", common::kMemoryScope},
    {"confirm", R"md(Required true to actually wipe.)md"},
};

} // namespace mcp::tools::blocks::wipe_memory
