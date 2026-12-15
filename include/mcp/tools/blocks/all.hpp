// SPDX-License-Identifier: Apache-2.0
#pragma once
// Every built-in tool's block, by family. A tool whose block is missing here
// fails the coverage test (tests/toolset_test.cpp); src/tools/blocks.cpp
// checks every entry at compile time.

#include <mcp/tools/blocks/block.hpp>

#include <mcp/tools/blocks/data/json_query.hpp>
#include <mcp/tools/blocks/diagnostics/diagnostics.hpp>
#include <mcp/tools/blocks/diagnostics/test.hpp>
#include <mcp/tools/blocks/fs/list_dir.hpp>
#include <mcp/tools/blocks/fs/move.hpp>
#include <mcp/tools/blocks/fs/outline.hpp>
#include <mcp/tools/blocks/fs/read.hpp>
#include <mcp/tools/blocks/fs/remove.hpp>
#include <mcp/tools/blocks/fs/write.hpp>
#include <mcp/tools/blocks/fs_edit/apply_patch.hpp>
#include <mcp/tools/blocks/fs_edit/edit.hpp>
#include <mcp/tools/blocks/git/git_blame.hpp>
#include <mcp/tools/blocks/git/git_branch.hpp>
#include <mcp/tools/blocks/git/git_cherry_pick.hpp>
#include <mcp/tools/blocks/git/git_commit.hpp>
#include <mcp/tools/blocks/git/git_diff.hpp>
#include <mcp/tools/blocks/git/git_log.hpp>
#include <mcp/tools/blocks/git/git_rebase.hpp>
#include <mcp/tools/blocks/git/git_show.hpp>
#include <mcp/tools/blocks/git/git_stash.hpp>
#include <mcp/tools/blocks/git/git_status.hpp>
#include <mcp/tools/blocks/host_tools/search_code.hpp>
#include <mcp/tools/blocks/host_tools/search_docs.hpp>
#include <mcp/tools/blocks/host_tools/skill.hpp>
#include <mcp/tools/blocks/host_tools/task.hpp>
#include <mcp/tools/blocks/host_tools/todo.hpp>
#include <mcp/tools/blocks/memory/forget.hpp>
#include <mcp/tools/blocks/memory/remember.hpp>
#include <mcp/tools/blocks/memory/wipe_memory.hpp>
#include <mcp/tools/blocks/process/process_poll.hpp>
#include <mcp/tools/blocks/process/process_start.hpp>
#include <mcp/tools/blocks/process/process_stop.hpp>
#include <mcp/tools/blocks/repomap/repo_map.hpp>
#include <mcp/tools/blocks/search/find_definition.hpp>
#include <mcp/tools/blocks/search/glob.hpp>
#include <mcp/tools/blocks/search/grep.hpp>
#include <mcp/tools/blocks/shell/shell.hpp>
#include <mcp/tools/blocks/structural/rewrite_structural.hpp>
#include <mcp/tools/blocks/structural/search_structural.hpp>
#include <mcp/tools/blocks/textproc/aggregate.hpp>
#include <mcp/tools/blocks/textproc/extract.hpp>
#include <mcp/tools/blocks/textproc/read_filter.hpp>
#include <mcp/tools/blocks/textproc/replace.hpp>
#include <mcp/tools/blocks/web/web_fetch.hpp>
#include <mcp/tools/blocks/web/web_search.hpp>

namespace mcp::tools::blocks {

inline constexpr ToolBlock kTools[] = {
    ToolBlock{"json_query", json_query::kDescription, json_query::kArgs},
    ToolBlock{"diagnostics", diagnostics::kDescription, diagnostics::kArgs},
    ToolBlock{"test", test::kDescription, test::kArgs},
    ToolBlock{"list_dir", list_dir::kDescription, list_dir::kArgs},
    ToolBlock{"move", move::kDescription, move::kArgs},
    ToolBlock{"outline", outline::kDescription, outline::kArgs},
    ToolBlock{"read", read::kDescription, read::kArgs},
    ToolBlock{"remove", remove::kDescription, remove::kArgs},
    ToolBlock{"write", write::kDescription, write::kArgs},
    ToolBlock{"apply_patch", apply_patch::kDescription, apply_patch::kArgs},
    ToolBlock{"edit", edit::kDescription, edit::kArgs},
    ToolBlock{"git_blame", git_blame::kDescription, git_blame::kArgs},
    ToolBlock{"git_branch", git_branch::kDescription, git_branch::kArgs},
    ToolBlock{"git_cherry_pick", git_cherry_pick::kDescription, git_cherry_pick::kArgs},
    ToolBlock{"git_commit", git_commit::kDescription, git_commit::kArgs},
    ToolBlock{"git_diff", git_diff::kDescription, git_diff::kArgs},
    ToolBlock{"git_log", git_log::kDescription, git_log::kArgs},
    ToolBlock{"git_rebase", git_rebase::kDescription, git_rebase::kArgs},
    ToolBlock{"git_show", git_show::kDescription, git_show::kArgs},
    ToolBlock{"git_stash", git_stash::kDescription, git_stash::kArgs},
    ToolBlock{"git_status", git_status::kDescription, git_status::kArgs},
    ToolBlock{"search_code", search_code::kDescription, search_code::kArgs},
    ToolBlock{"search_docs", search_docs::kDescription, search_docs::kArgs},
    ToolBlock{"skill", skill::kDescription, skill::kArgs},
    ToolBlock{"task", task::kDescription, task::kArgs},
    ToolBlock{"todo", todo::kDescription, todo::kArgs},
    ToolBlock{"forget", forget::kDescription, forget::kArgs},
    ToolBlock{"remember", remember::kDescription, remember::kArgs},
    ToolBlock{"wipe_memory", wipe_memory::kDescription, wipe_memory::kArgs},
    ToolBlock{"process_poll", process_poll::kDescription, process_poll::kArgs},
    ToolBlock{"process_start", process_start::kDescription, process_start::kArgs},
    ToolBlock{"process_stop", process_stop::kDescription, process_stop::kArgs},
    ToolBlock{"repo_map", repo_map::kDescription, repo_map::kArgs},
    ToolBlock{"find_definition", find_definition::kDescription, find_definition::kArgs},
    ToolBlock{"glob", glob::kDescription, glob::kArgs},
    ToolBlock{"grep", grep::kDescription, grep::kArgs},
    ToolBlock{"shell", shell::kDescription, shell::kArgs},
    ToolBlock{"rewrite_structural", rewrite_structural::kDescription, rewrite_structural::kArgs},
    ToolBlock{"search_structural", search_structural::kDescription, search_structural::kArgs},
    ToolBlock{"aggregate", aggregate::kDescription, aggregate::kArgs},
    ToolBlock{"extract", extract::kDescription, extract::kArgs},
    ToolBlock{"read_filter", read_filter::kDescription, read_filter::kArgs},
    ToolBlock{"replace", replace::kDescription, replace::kArgs},
    ToolBlock{"web_fetch", web_fetch::kDescription, web_fetch::kArgs},
    ToolBlock{"web_search", web_search::kDescription, web_search::kArgs},
};

} // namespace mcp::tools::blocks
