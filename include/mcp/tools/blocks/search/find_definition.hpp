// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `find_definition`, as sent. Registered
// in src/tools/search.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::find_definition {

inline constexpr std::string_view kDescription = R"md(Jump to where a symbol is DEFINED (function, class, struct, enum, type) across the codebase, using curated per-language definition patterns for C/C++, Python, JavaScript/TypeScript, Go, and Rust — so it returns the declaration, not a ranked overview (that's `repo_map`). To find USES of a symbol, use `grep` with word=true; for calls with a specific shape use `search_structural`.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"symbol", R"md(The symbol name to find)md"},
    {"path", R"md(Directory to search (default: cwd))md"},
};

} // namespace mcp::tools::blocks::find_definition
