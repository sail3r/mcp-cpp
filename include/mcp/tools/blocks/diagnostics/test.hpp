// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `test`, as sent. Registered
// in src/tools/diagnostics.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>

namespace mcp::tools::blocks::test {

inline constexpr std::string_view kDescription = R"md(Run focused project tests with structured pass/fail status, live output, filtering, repetition, and timeout. Auto-detects CTest, Cargo, Go, npm, or Make; pass command for custom runners.)md";

inline constexpr ArgText kArgs[] = {
    {"command", R"md(Custom test command; otherwise auto-detect.)md"},
    {"filter", R"md(CTest regex, Cargo test name, Go -run regex, or npm test filter.)md"},
    {"target", R"md(Alias for filter.)md"},
    {"timeout_seconds", R"md()md"},
    {"repeat", R"md()md"},
};

} // namespace mcp::tools::blocks::test
