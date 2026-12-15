// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `search_code`, as sent. Registered
// in src/tools/host_tools.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::search_code {

inline constexpr std::string_view kDescription = R"md(Semantic search over SOURCE CODE by meaning, not literal text. Use when you don't know the identifier: conceptual queries ("where is retry backoff handled", "code that validates auth tokens") match relevant functions even with zero shared keywords. It works from the meaning of your query, so describe the behaviour you are looking for.)md";

inline constexpr ArgText kArgs[] = {
    {"query", R"md(Natural-language description of the code you're looking for.)md"},
    {"k", R"md(Number of code passages to return (default 6, max 20). Raise to 10-15 when tracing a feature across MANY files ("everywhere we handle retries"); keep the default when hunting one function.)md"},
    {"display_description", common::kDisplayDescription},
};

} // namespace mcp::tools::blocks::search_code
