// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `task`, as sent. Registered
// in src/tools/host_tools.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::task {

inline constexpr std::string_view kDescription = R"md(Spawn an autonomous subagent with its own context window. It returns ONE report, which starts with its outcome and a session_id. It does not see this conversation: put every file path, requirement and constraint in `prompt`. Delegate self-contained work that needs several steps (a broad search, a review, an implementation slice with its own files); do a one- or two-call lookup yourself. Parallel subagents must not edit the same files. If a report says `partial`, continue that subagent with its session_id and say what remains, instead of starting over.)md";

inline constexpr ArgText kArgs[] = {
    {"prompt", R"md(Complete, self-contained task description.)md"},
    {"agent_type", R"md(Subagent specialisation (default general).)md"},
    {"session_id", R"md(Continue the subagent whose report gave this id (it keeps its context): send only the follow-up, e.g. what it left unfinished. Omit for a new one.)md"},
    {"model", R"md(Model for a new subagent, only when the user asks for one. Omit to use the configured model for this agent type. Not allowed with session_id.)md"},
    {"display_description", common::kDisplayDescription},
};

// Appended to agent_type's text when the host defines its own agent types:
// their names, each after a space.
inline constexpr std::string_view kAgentTypeUserDefined = R"md( User-defined:{}.)md";

} // namespace mcp::tools::blocks::task
