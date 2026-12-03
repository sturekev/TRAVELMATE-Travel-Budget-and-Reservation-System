# AI Usage Rules

These project guidelines are inspired by
[Andrej Karpathy's observations on LLM coding pitfalls](https://x.com/karpathy/status/2015883857489522876)
and the community's [Karpathy Guidelines](https://github.com/multica-ai/andrej-karpathy-skills/blob/main/skills/karpathy-guidelines/SKILL.md).
They guide AI assistance; the project owner remains responsible for reviewing
and understanding all changes.

## 1. Understand before changing

- Read the relevant code and documentation before making assumptions.
- Identify the desired result and any important constraints. Ask the user when
  an ambiguity could meaningfully change the solution.
- Explain important assumptions and tradeoffs instead of hiding uncertainty.
- For coursework, help the owner understand the solution and follow any
  applicable course policies on AI use.

## 2. Prefer simple solutions

- Solve the requested problem without speculative features or unnecessary
  abstractions.
- Reuse existing code and follow project conventions where appropriate.
- Handle relevant failure cases explicitly; do not silently report success.

## 3. Make focused changes

- Change only what the task requires, including directly related documentation
  and tests.
- Preserve existing user changes. Do not remove unrelated code or rewrite
  history without permission.
- Do not add credentials, private information, or sensitive conversation
  content to the repository.

## 4. Work toward verifiable results

- Define what success means, then run suitable checks for the actual change.
- For a bug, reproduce the problem when practical and verify the fix.
- Report what changed, what was checked, and any remaining limitations. Never
  claim a check passed if it was not run.

## 5. Maintain project context and change history

1. At the start of a task, read the
   [memory bank](AI_MEMORY_BANK.md) and verify relevant facts against the
   current repository.
2. Update the memory bank only when durable project context changes. Record
   decisions and open questions accurately; remove or correct stale facts.
3. After making repository changes, append an entry to
   [the AI change log](AI_change_log/CHANGELOG.md). Use a local timestamp with
   UTC offset and summarize the request, changed files, and verification.
   Record skipped or failed checks honestly. Include the log and any memory
   updates in the changed-file list.
4. Do not create a log entry for read-only answers or record secrets, private
   data, or full conversation transcripts.

These files are instructions and records, not an automatic enforcement system.
An AI tool must discover and follow them for this workflow to take effect.
