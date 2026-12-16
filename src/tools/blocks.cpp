// SPDX-License-Identifier: Apache-2.0
//
// Compile-time checks over the tool blocks (include/mcp/tools/blocks). The
// blocks are hand-edited prose; the laws (block_laws.hpp) catch an edit that
// would send a model broken text, at build time.
//
// One static_assert per block: clang and MSVC stop constant evaluation at
// 2^20 steps, so a law over every block at once may not fit.

#include <mcp/tools/blocks/all.hpp>
#include <mcp/tools/blocks/common.hpp>
#include <mcp/tools/block_laws.hpp>

#include <cstddef>
#include <iterator>
#include <utility>

namespace mcp::tools::blocks {

using laws::args_well_formed;
using laws::names_no_other_tool;
using laws::sendable;
using laws::valid_utf8;
using laws::well_formed;

static_assert(laws::unique_names(kTools), "two blocks share a tool name");

// Every entry of kTools keeps every law; a block added there is checked with
// no other edit. A failure names Lawful<i>, the index into kTools.
template <std::size_t I>
struct Lawful {
    static_assert(laws::lawful(kTools[I], kTools), "a block breaks a law (see Lawful<i>: kTools[i])");
    static constexpr bool value = true;
};
template <std::size_t... I>
constexpr bool all_lawful(std::index_sequence<I...>) { return (Lawful<I>::value && ...); }
static_assert(all_lawful(std::make_index_sequence<std::size(kTools)>{}));

// The text a block holds besides its description and arguments. kTools holds
// the shell text of the platform built for; both are checked here.
static_assert(well_formed(shell::kDescriptionPosix, shell::kArgs), "block: shell (POSIX)");
static_assert(well_formed(shell::kDescriptionWindows, shell::kArgs), "block: shell (Windows)");
static_assert(names_no_other_tool(shell::kDescriptionPosix, "shell", shell::kArgs, kTools), "names another tool: shell (POSIX)");
static_assert(names_no_other_tool(shell::kDescriptionWindows, "shell", shell::kArgs, kTools), "names another tool: shell (Windows)");
static_assert(args_well_formed(edit::kItemArgs), "block: edit, edits[] items");
static_assert(laws::self_contained({"edit", "", edit::kItemArgs}, kTools), "names another tool: edit, edits[] items");
static_assert(sendable(common::kDisplayDescription) && sendable(common::kMemoryScope), "block: common");
// Appended after agent_type's own text, so it opens with a space.
static_assert(valid_utf8(task::kAgentTypeUserDefined), "block: task, user-defined agent types");
static_assert(names_no_other_tool(task::kAgentTypeUserDefined, "task", task::kArgs, kTools), "names another tool: task, user-defined agent types");

// evidence: witnesses -- each way a name is marked is caught; prose, the tool's own name and its own keys pass.
static_assert(!names_no_other_tool("use `grep` instead", "x", {}, kTools));
static_assert(!names_no_other_tool("returned by process_start.", "x", {}, kTools));
static_assert(!names_no_other_tool("jump with read(symbol=)", "x", {}, kTools));
static_assert(!names_no_other_tool("the `read`-ing of it", "x", {}, kTools));
static_assert(!names_no_other_tool("prefer \"grep\" here", "x", {}, kTools));
static_assert(!names_no_other_tool("prefer 'grep' here", "x", {}, kTools));
static_assert(names_no_other_tool("read the file, then edit it", "x", {}, kTools));
static_assert(names_no_other_tool("call `grep` again", "grep", {}, kTools));
static_assert(names_no_other_tool("ALWAYS pass a `glob`", "replace", replace::kArgs, kTools));

} // namespace mcp::tools::blocks
