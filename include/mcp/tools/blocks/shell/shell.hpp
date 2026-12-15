// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `shell`, as sent. Registered
// in src/tools/shell.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>

namespace mcp::tools::blocks::shell {

// The shell a command runs under differs by platform, so the text does.
inline constexpr std::string_view kDescriptionPosix = R"md(Executes a shell command and returns its combined output. The command runs under the operating-system shell (POSIX /bin/sh on Linux and macOS), not bash — keep commands portable and avoid bashisms. Output is truncated at 30k chars. Use for builds, tests, git, etc. Do NOT use for file IO — use the write/edit/read tools instead (no cat/echo/sed/heredoc to create or modify files).)md";
inline constexpr std::string_view kDescriptionWindows = R"md(Executes a shell command and returns its combined output. Output is truncated at 30k chars. This runs under cmd.exe on Windows — use native equivalents like `dir`, `where`, `systeminfo`, `type`, `findstr`, or `powershell -c`. POSIX-only commands (`uname`, `cat /etc/os-release`, `sw_vers`, `ls`, `grep`, `sed`, `awk`, heredocs) will fail. Use for builds, tests, git, etc. Do NOT use for file IO — use the write/edit/read tools instead (no cat/echo/sed/heredoc to create or modify files).)md";
#ifdef _WIN32
inline constexpr std::string_view kDescription = kDescriptionWindows;
#else
inline constexpr std::string_view kDescription = kDescriptionPosix;
#endif

inline constexpr ArgText kArgs[] = {
    {"display_description", R"md(One-line summary shown in the UI — e.g. 'Run the test suite'. Optional but strongly recommended.)md"},
    {"command", R"md(The shell command to execute)md"},
    {"cd", R"md(Working directory to run the command in (a real chdir in the child, so relative paths and the command's own $PWD are correct). Must be an existing directory inside the workspace. Use this instead of starting the command with `cd dir &&`. Without it, the command starts in the directory the previous shell call ended in (if inside the workspace); env vars do NOT persist between calls.)md"},
    {"on_timeout", R"md(What happens when the timeout elapses: "background" (default) keeps the command running as a process session you can process_poll/process_stop; "kill" stops it.)md"},
    {"env", R"md(Extra environment variables for THIS command, e.g. {"CI":"1","RUST_LOG":"debug"}. Layered on top of the inherited environment (your values win). The tool already forces a clean non-interactive env (NO_COLOR, PAGER=cat, GIT_TERMINAL_PROMPT=0, TERM=dumb, …) so output is quiet and nothing blocks on a prompt — only set this to add/override.)md"},
    {"timeout", R"md(Timeout in seconds (max 600). Applies to silence and to total time; on expiry the command keeps running in the background (see on_timeout). If omitted, 60s.)md"},
    {"timeout_ms", R"md(Alternative timeout in milliseconds (rounded up to seconds).)md"},
    {"head_lines", R"md(Return only the FIRST N lines of output to you. Use this instead of piping to `head`: the pipe throws the rest away before the terminal card sees it, so the user loses output they were watching — this bounds only what reaches you, and the card still shows everything.)md"},
    {"tail_lines", R"md(Return only the LAST N lines of output to you (the usual choice for build/test logs, where the failure is at the end). Use this instead of piping to `tail`. Combine with head_lines to get both ends with the middle elided.)md"},
};

} // namespace mcp::tools::blocks::shell
