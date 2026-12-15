// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `remember`, as sent. Registered
// in src/tools/memory.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::remember {

inline constexpr std::string_view kDescription = R"md(Persist a fact for future turns. Use when the user asks you to remember something. The fact is reloaded into context on later turns.)md";

inline constexpr ArgText kArgs[] = {
    {"text", R"md(The fact to remember; one short self-contained sentence.)md"},
    {"scope", common::kMemoryScope},
    {"pin", R"md(Mark cap-exempt; pinned facts survive cap rollover.)md"},
    {"tags", R"md(Optional grouping labels.)md"},
    {"supersedes", R"md(Record id to atomically replace.)md"},
};

} // namespace mcp::tools::blocks::remember
