// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: text several tools send word for word. No logic in this file.

#include <mcp/tools/blocks/block.hpp>

namespace mcp::tools::blocks::common {

// display_description, for every tool that does not word it its own way.
inline constexpr std::string_view kDisplayDescription = R"md(One-line summary shown in the UI. Optional.)md";

// The `scope` argument of remember and wipe_memory: the host's scopes joined
// with " | ", then the default scope.
inline constexpr std::string_view kMemoryScope = R"md(Scope: {} (default: {}).)md";

} // namespace mcp::tools::blocks::common
