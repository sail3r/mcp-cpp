// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `read_filter`, as sent. Registered
// in src/tools/textproc.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::read_filter {

inline constexpr std::string_view kDescription = R"md(Read a file but keep ONLY the lines matching a pattern (plus context), collapsing every gap to `⋯ N lines ⋯`. A condensed read for a big file when you care about one concern: pull every error path, every `TODO`, every route registration out of a 3k-line file at a fraction of the context cost of reading it whole. `invert:true` keeps non-matching lines (grep -v); `context` sets the ±N window.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"path", R"md(File to read.)md"},
    {"pattern", R"md(Regex or literal — only lines matching this (plus context) are emitted; the rest collapse to `⋯ N lines ⋯`.)md"},
    {"case_sensitive", R"md()md"},
    {"word", R"md(Whole-word match.)md"},
    {"invert", R"md(Keep NON-matching lines instead (grep -v).)md"},
    {"context", R"md(Lines of context around each kept line (default 2, max 20).)md"},
    {"max_lines", R"md(Cap on emitted lines (default 800).)md"},
};

} // namespace mcp::tools::blocks::read_filter
