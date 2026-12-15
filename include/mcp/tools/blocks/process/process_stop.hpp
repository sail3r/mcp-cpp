// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `process_stop`, as sent. Registered
// in src/tools/process.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>

namespace mcp::tools::blocks::process_stop {

inline constexpr std::string_view kDescription = R"md(Terminate (SIGTERM→SIGKILL) and reap a background session, returning its exit code and any final output not yet delivered by an earlier poll. Always call this to clean up a session you started.)md";

inline constexpr ArgText kArgs[] = {
    {"id", R"md(Session id to terminate and reap.)md"},
};

} // namespace mcp::tools::blocks::process_stop
