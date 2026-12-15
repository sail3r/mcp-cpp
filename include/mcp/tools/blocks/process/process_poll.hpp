// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `process_poll`, as sent. Registered
// in src/tools/process.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>

namespace mcp::tools::blocks::process_poll {

inline constexpr std::string_view kDescription = R"md(Fetch output produced by a background session SINCE THE LAST POLL, plus its status (running + uptime, or exited + exit code). Blocks briefly for new output. Reports if any output scrolled past the rolling buffer.)md";

inline constexpr ArgText kArgs[] = {
    {"id", R"md(Session id returned when the session was started.)md"},
    {"max_chars", R"md(Cap on bytes of new output returned this poll (most recent kept).)md"},
    {"wait_ms", R"md(Block up to this long (ms) waiting for new output. Returns the instant output arrives or the process exits, so a big value is free for a quiet process.)md"},
};

} // namespace mcp::tools::blocks::process_poll
