// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `process_start`, as sent. Registered
// in src/tools/process.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>

namespace mcp::tools::blocks::process_start {

inline constexpr std::string_view kDescription = R"md(Start a long-running background process (dev server, watcher, log tail) and return a session id. Waits ~300ms so an immediate crash is reported right away with its exit code and output; otherwise it keeps running, and its output can be polled incrementally and the session stopped with the session id.)md";

inline constexpr ArgText kArgs[] = {
    {"command", R"md(Shell command to run as a persistent background process (dev server, file watcher, log tail).)md"},
    {"cwd", R"md(Working directory, relative to the workspace root.)md"},
};

} // namespace mcp::tools::blocks::process_start
