// SPDX-License-Identifier: Apache-2.0
#pragma once
// Tool block: what a model is told about `apply_patch`, as sent. Registered
// in src/tools/fs_edit.cpp. No logic in this file.

#include <mcp/tools/blocks/block.hpp>

namespace mcp::tools::blocks::apply_patch {

inline constexpr std::string_view kDescription = R"md(Apply a unified-diff PATCH to one existing file — the multi-hunk editing idiom `edit` can't express in a single call. Give a `patch` whose hunks start with `@@ … @@` and whose body lines are ` `/`-`/`+`; each hunk is FUZZY-located by its context + removed lines (reusing edit's matcher), so the diff still applies after the file has drifted from the line numbers in its headers. All hunks apply atomically: if any can't be placed unambiguously, nothing is written. Produces a reviewable diff card like `edit`. Use `edit` for a one-off substitution, `apply_patch` when you already have a diff. MULTI-FILE: omit `path` and pass either a Codex envelope (`*** Begin Patch` / `*** Add File: p` (+lines) / `*** Update File: p` [+ `*** Move to: q`] with `@@` hunks / `*** Delete File: p` / `*** End Patch`) or a unified diff with `--- a/x` / `+++ b/x` headers (/dev/null = add/delete). Every file is computed first; if any fails nothing is written.)md";

inline constexpr ArgText kArgs[] = {
    {"path", R"md(File to patch. Stream FIRST. Omit only for a multi-file patch (`*** Begin Patch` envelope or `---`/`+++` headers).)md"},
    {"display_description", R"md(One-line summary shown in the card. Stream second.)md"},
    {"patch", R"md(A unified diff for THIS file: one or more hunks starting with `@@ -a,b +c,d @@`, body lines prefixed ` ` (context), `-` (remove), `+` (add). File headers (--- / +++) are optional and ignored. Hunks are fuzzy-located (the @@ line numbers are hints), so a patch still applies after the file drifts; every hunk needs ≥1 context line and all hunks apply atomically (any miss → nothing written).)md"},
};

} // namespace mcp::tools::blocks::apply_patch
