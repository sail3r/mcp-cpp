// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `forget`, as sent. Registered
// in src/tools/memory.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>

namespace mcp::tools::blocks::forget {

inline constexpr std::string_view kDescription = R"md(Remove a previously-remembered fact. Provide `id` for an exact record, or `substring` to remove every fact containing that text (optionally only in `scope`). Pass `dry_run:true` with `substring` to preview matches first.)md";

inline constexpr ArgText kArgs[] = {
    {"id", R"md(Exact record id.)md"},
    {"substring", R"md(Remove every record whose text contains this (case-insensitive).)md"},
    {"scope", R"md(Limit a substring forget to one scope (default: every scope).)md"},
    {"dry_run", R"md(Preview substring matches without removing.)md"},
};

} // namespace mcp::tools::blocks::forget
