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

namespace mcp::tools::blocks {

using laws::args_well_formed;
using laws::sendable;
using laws::valid_utf8;
using laws::well_formed;

static_assert(laws::unique_names(kTools), "two blocks share a tool name");

static_assert(well_formed(aggregate::kDescription, aggregate::kArgs), "block: aggregate");
static_assert(well_formed(apply_patch::kDescription, apply_patch::kArgs), "block: apply_patch");
static_assert(well_formed(diagnostics::kDescription, diagnostics::kArgs), "block: diagnostics");
static_assert(well_formed(edit::kDescription, edit::kArgs), "block: edit");
static_assert(well_formed(extract::kDescription, extract::kArgs), "block: extract");
static_assert(well_formed(find_definition::kDescription, find_definition::kArgs), "block: find_definition");
static_assert(well_formed(forget::kDescription, forget::kArgs), "block: forget");
static_assert(well_formed(git_blame::kDescription, git_blame::kArgs), "block: git_blame");
static_assert(well_formed(git_branch::kDescription, git_branch::kArgs), "block: git_branch");
static_assert(well_formed(git_cherry_pick::kDescription, git_cherry_pick::kArgs), "block: git_cherry_pick");
static_assert(well_formed(git_commit::kDescription, git_commit::kArgs), "block: git_commit");
static_assert(well_formed(git_diff::kDescription, git_diff::kArgs), "block: git_diff");
static_assert(well_formed(git_log::kDescription, git_log::kArgs), "block: git_log");
static_assert(well_formed(git_rebase::kDescription, git_rebase::kArgs), "block: git_rebase");
static_assert(well_formed(git_show::kDescription, git_show::kArgs), "block: git_show");
static_assert(well_formed(git_stash::kDescription, git_stash::kArgs), "block: git_stash");
static_assert(well_formed(git_status::kDescription, git_status::kArgs), "block: git_status");
static_assert(well_formed(glob::kDescription, glob::kArgs), "block: glob");
static_assert(well_formed(grep::kDescription, grep::kArgs), "block: grep");
static_assert(well_formed(json_query::kDescription, json_query::kArgs), "block: json_query");
static_assert(well_formed(list_dir::kDescription, list_dir::kArgs), "block: list_dir");
static_assert(well_formed(move::kDescription, move::kArgs), "block: move");
static_assert(well_formed(outline::kDescription, outline::kArgs), "block: outline");
static_assert(well_formed(process_poll::kDescription, process_poll::kArgs), "block: process_poll");
static_assert(well_formed(process_start::kDescription, process_start::kArgs), "block: process_start");
static_assert(well_formed(process_stop::kDescription, process_stop::kArgs), "block: process_stop");
static_assert(well_formed(read::kDescription, read::kArgs), "block: read");
static_assert(well_formed(read_filter::kDescription, read_filter::kArgs), "block: read_filter");
static_assert(well_formed(remember::kDescription, remember::kArgs), "block: remember");
static_assert(well_formed(remove::kDescription, remove::kArgs), "block: remove");
static_assert(well_formed(replace::kDescription, replace::kArgs), "block: replace");
static_assert(well_formed(repo_map::kDescription, repo_map::kArgs), "block: repo_map");
static_assert(well_formed(rewrite_structural::kDescription, rewrite_structural::kArgs), "block: rewrite_structural");
static_assert(well_formed(search_code::kDescription, search_code::kArgs), "block: search_code");
static_assert(well_formed(search_docs::kDescription, search_docs::kArgs), "block: search_docs");
static_assert(well_formed(search_structural::kDescription, search_structural::kArgs), "block: search_structural");
static_assert(well_formed(shell::kDescription, shell::kArgs), "block: shell");
static_assert(well_formed(skill::kDescription, skill::kArgs), "block: skill");
static_assert(well_formed(task::kDescription, task::kArgs), "block: task");
static_assert(well_formed(test::kDescription, test::kArgs), "block: test");
static_assert(well_formed(todo::kDescription, todo::kArgs), "block: todo");
static_assert(well_formed(web_fetch::kDescription, web_fetch::kArgs), "block: web_fetch");
static_assert(well_formed(web_search::kDescription, web_search::kArgs), "block: web_search");
static_assert(well_formed(wipe_memory::kDescription, wipe_memory::kArgs), "block: wipe_memory");
static_assert(well_formed(write::kDescription, write::kArgs), "block: write");

// The text a block holds besides its description and arguments.
static_assert(well_formed(shell::kDescriptionPosix, shell::kArgs), "block: shell (POSIX)");
static_assert(well_formed(shell::kDescriptionWindows, shell::kArgs), "block: shell (Windows)");
static_assert(args_well_formed(edit::kItemArgs), "block: edit, edits[] items");
static_assert(sendable(common::kDisplayDescription) && sendable(common::kMemoryScope), "block: common");
// Appended after agent_type's own text, so it opens with a space.
static_assert(valid_utf8(task::kAgentTypeUserDefined), "block: task, user-defined agent types");

// R2: a tool text names no other tool. One assert per block, for the budget.
using laws::self_contained;
// evidence: witnesses -- each way a name is marked is caught; prose, the tool's own name and its own keys pass.
static_assert(!laws::names_no_other_tool("use `grep` instead", "x", {}, kTools));
static_assert(!laws::names_no_other_tool("returned by process_start.", "x", {}, kTools));
static_assert(!laws::names_no_other_tool("jump with read(symbol=)", "x", {}, kTools));
static_assert(!laws::names_no_other_tool("the `read`-ing of it", "x", {}, kTools));
static_assert(laws::names_no_other_tool("read the file, then edit it", "x", {}, kTools));
static_assert(laws::names_no_other_tool("call `grep` again", "grep", {}, kTools));
static_assert(laws::names_no_other_tool("ALWAYS pass a `glob`", "replace", replace::kArgs, kTools));
static_assert(self_contained({"aggregate", aggregate::kDescription, aggregate::kArgs}, kTools), "names another tool: aggregate");
static_assert(self_contained({"apply_patch", apply_patch::kDescription, apply_patch::kArgs}, kTools), "names another tool: apply_patch");
static_assert(self_contained({"diagnostics", diagnostics::kDescription, diagnostics::kArgs}, kTools), "names another tool: diagnostics");
static_assert(self_contained({"edit", edit::kDescription, edit::kArgs}, kTools), "names another tool: edit");
static_assert(self_contained({"extract", extract::kDescription, extract::kArgs}, kTools), "names another tool: extract");
static_assert(self_contained({"find_definition", find_definition::kDescription, find_definition::kArgs}, kTools), "names another tool: find_definition");
static_assert(self_contained({"forget", forget::kDescription, forget::kArgs}, kTools), "names another tool: forget");
static_assert(self_contained({"git_blame", git_blame::kDescription, git_blame::kArgs}, kTools), "names another tool: git_blame");
static_assert(self_contained({"git_branch", git_branch::kDescription, git_branch::kArgs}, kTools), "names another tool: git_branch");
static_assert(self_contained({"git_cherry_pick", git_cherry_pick::kDescription, git_cherry_pick::kArgs}, kTools), "names another tool: git_cherry_pick");
static_assert(self_contained({"git_commit", git_commit::kDescription, git_commit::kArgs}, kTools), "names another tool: git_commit");
static_assert(self_contained({"git_diff", git_diff::kDescription, git_diff::kArgs}, kTools), "names another tool: git_diff");
static_assert(self_contained({"git_log", git_log::kDescription, git_log::kArgs}, kTools), "names another tool: git_log");
static_assert(self_contained({"git_rebase", git_rebase::kDescription, git_rebase::kArgs}, kTools), "names another tool: git_rebase");
static_assert(self_contained({"git_show", git_show::kDescription, git_show::kArgs}, kTools), "names another tool: git_show");
static_assert(self_contained({"git_stash", git_stash::kDescription, git_stash::kArgs}, kTools), "names another tool: git_stash");
static_assert(self_contained({"git_status", git_status::kDescription, git_status::kArgs}, kTools), "names another tool: git_status");
static_assert(self_contained({"glob", glob::kDescription, glob::kArgs}, kTools), "names another tool: glob");
static_assert(self_contained({"grep", grep::kDescription, grep::kArgs}, kTools), "names another tool: grep");
static_assert(self_contained({"json_query", json_query::kDescription, json_query::kArgs}, kTools), "names another tool: json_query");
static_assert(self_contained({"list_dir", list_dir::kDescription, list_dir::kArgs}, kTools), "names another tool: list_dir");
static_assert(self_contained({"move", move::kDescription, move::kArgs}, kTools), "names another tool: move");
static_assert(self_contained({"outline", outline::kDescription, outline::kArgs}, kTools), "names another tool: outline");
static_assert(self_contained({"process_poll", process_poll::kDescription, process_poll::kArgs}, kTools), "names another tool: process_poll");
static_assert(self_contained({"process_start", process_start::kDescription, process_start::kArgs}, kTools), "names another tool: process_start");
static_assert(self_contained({"process_stop", process_stop::kDescription, process_stop::kArgs}, kTools), "names another tool: process_stop");
static_assert(self_contained({"read", read::kDescription, read::kArgs}, kTools), "names another tool: read");
static_assert(self_contained({"read_filter", read_filter::kDescription, read_filter::kArgs}, kTools), "names another tool: read_filter");
static_assert(self_contained({"remember", remember::kDescription, remember::kArgs}, kTools), "names another tool: remember");
static_assert(self_contained({"remove", remove::kDescription, remove::kArgs}, kTools), "names another tool: remove");
static_assert(self_contained({"replace", replace::kDescription, replace::kArgs}, kTools), "names another tool: replace");
static_assert(self_contained({"repo_map", repo_map::kDescription, repo_map::kArgs}, kTools), "names another tool: repo_map");
static_assert(self_contained({"rewrite_structural", rewrite_structural::kDescription, rewrite_structural::kArgs}, kTools), "names another tool: rewrite_structural");
static_assert(self_contained({"search_code", search_code::kDescription, search_code::kArgs}, kTools), "names another tool: search_code");
static_assert(self_contained({"search_docs", search_docs::kDescription, search_docs::kArgs}, kTools), "names another tool: search_docs");
static_assert(self_contained({"search_structural", search_structural::kDescription, search_structural::kArgs}, kTools), "names another tool: search_structural");
static_assert(self_contained({"shell", shell::kDescription, shell::kArgs}, kTools), "names another tool: shell");
static_assert(self_contained({"skill", skill::kDescription, skill::kArgs}, kTools), "names another tool: skill");
static_assert(self_contained({"task", task::kDescription, task::kArgs}, kTools), "names another tool: task");
static_assert(self_contained({"test", test::kDescription, test::kArgs}, kTools), "names another tool: test");
static_assert(self_contained({"todo", todo::kDescription, todo::kArgs}, kTools), "names another tool: todo");
static_assert(self_contained({"web_fetch", web_fetch::kDescription, web_fetch::kArgs}, kTools), "names another tool: web_fetch");
static_assert(self_contained({"web_search", web_search::kDescription, web_search::kArgs}, kTools), "names another tool: web_search");
static_assert(self_contained({"wipe_memory", wipe_memory::kDescription, wipe_memory::kArgs}, kTools), "names another tool: wipe_memory");
static_assert(self_contained({"write", write::kDescription, write::kArgs}, kTools), "names another tool: write");
static_assert(laws::names_no_other_tool(shell::kDescriptionPosix, "shell", shell::kArgs, kTools), "names another tool: shell (POSIX)");
static_assert(laws::names_no_other_tool(shell::kDescriptionWindows, "shell", shell::kArgs, kTools), "names another tool: shell (Windows)");

} // namespace mcp::tools::blocks
