// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `search_docs`, as sent. Registered
// in src/tools/host_tools.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::search_docs {

inline constexpr std::string_view kDescription = R"md(Search the user's KNOWLEDGE BASE — their documentation, your installed SKILLS, and your LEARNED MEMORY (facts remembered across sessions) — and return the most relevant passages, each tagged with its source (docs:/skill:/memory:) and path. This is separate from source code.
CALL THIS when the user references project conventions, past decisions, domain terms, an in-house tool/DSL, or anything you might have stored or been given docs about — even if no docs directory is configured, skills and learned memory are always indexed and searchable. A hit on a skill:// path means a SKILL covers that topic: activate it with the `skill` tool. Cheaper and more precise than guessing from training data on anything project-specific.)md";

inline constexpr ArgText kArgs[] = {
    {"query", R"md(Natural-language or keyword query.)md"},
    {"k", R"md(Number of passages to return (default 6, max 20). Raise to 10-15 for BROAD/survey questions ("how does X work end-to-end", "what are all the Y") where one facet per passage isn't enough; keep the default for pinpoint lookups.)md"},
    {"display_description", common::kDisplayDescription},
};

} // namespace mcp::tools::blocks::search_docs
