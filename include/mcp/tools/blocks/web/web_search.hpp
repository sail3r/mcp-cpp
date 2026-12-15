// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `web_search`, as sent. Registered
// in src/tools/web.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::web_search {

inline constexpr std::string_view kDescription = R"md(Search the web. Tries the configured search services in order until one returns results. Output is `[via ENGINE]` followed by numbered title / URL / snippet for each hit. A snippet is short; open a result's page before relying on it. Standard search operators work in the query: `site:docs.python.org`, `"exact phrase"`, `-exclude`; or pass allowed_domains / blocked_domains to filter results. Duplicate URLs (AMP / mobile / archive mirrors) are auto-deduped. Cite the URL of any result you use.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"query", R"md(Search query)md"},
    {"count", R"md(Max results (default: 10))md"},
    {"allowed_domains", R"md(Only return results from these domains (subdomains included), e.g. ["docs.python.org", "github.com"].)md"},
    {"blocked_domains", R"md(Never return results from these domains (subdomains included).)md"},
};

} // namespace mcp::tools::blocks::web_search
