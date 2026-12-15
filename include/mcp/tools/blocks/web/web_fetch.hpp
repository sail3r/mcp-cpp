// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `web_fetch`, as sent. Registered
// in src/tools/web.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>
#include <mcp/tools/blocks/common.hpp>

namespace mcp::tools::blocks::web_fetch {

inline constexpr std::string_view kDescription = R"md(Fetch a URL (HTTPS, follows redirects; every hop is SSRF-checked and credentials are dropped on a cross-origin redirect). For HTML pages, returns extracted text with links preserved as [text](url) — not raw HTML; legacy charsets are decoded to UTF-8. Returns up to `max_chars` (default 64000) of text; long pages say where the next page starts (`start_char`). Supports #fragment to clip the output to that section. Repeat fetches in this session are served from a cache (noted in the header). Pages that need JavaScript are flagged; `render: "jina"` renders them via r.jina.ai, a third party, so it is opt-in only.)md";

inline constexpr ArgText kArgs[] = {
    {"display_description", common::kDisplayDescription},
    {"url", R"md(The URL to fetch (https only))md"},
    {"method", R"md(HTTP method (default: GET))md"},
    {"headers", R"md(Additional headers as key-value pairs)md"},
    {"render", R"md("none" (default) or "jina": render a JavaScript-only page through r.jina.ai. Sends the URL to that third party, so it is never automatic and is refused for URLs carrying credentials/tokens.)md"},
    {"max_chars", R"md(Max characters of extracted text to return (default 64000).)md"},
    {"start_char", R"md(Start offset into the extracted text, to page through a long document (the footer says where the next page starts).)md"},
};

} // namespace mcp::tools::blocks::web_fetch
