# AI-inspired travel assistant

## Purpose and current status

The [planning notes](ai_planning.txt) propose voice interaction, analysis,
suggestions, and AI-assisted actions on a laptop. The goal is to help a
traveler understand trip costs and review potential improvements, while
keeping the traveler in control.

This is a **design proposal**, not an implemented integration. The existing
[`ai_extenstion` class](ai_extenstion.h) declares methods whose
[implementations](ai_extenstion.cpp) only print messages. They currently
accept no trip data and return no recommendations. The
[core menu](../../../main.cpp) does not call the extension.

## Connection to the core

The current core stores one trip in
[`data_member`](../../Core/data_member.h). Its `inputData()` reads trip
details, and `calculateTotalCost()` combines transportation cost with hotel
and food costs. Hotel cost is the nightly rate multiplied by the number of
days; food cost is the daily food budget multiplied by the number of days.
The relevant getters expose those values and the calculated total.

A future menu option could calculate the total, collect a minimal trip snapshot
through existing getters, and pass that snapshot to the assistant. The core
calculation remains authoritative: the assistant should explain the returned
amount, not independently invent or overwrite it. These connections and any
new method parameters or response types still need to be implemented.

## Proposed implementation by idea

| Planning idea | Purpose and proposed behavior | Core interaction |
| --- | --- | --- |
| Voice over application | Optionally transcribe a spoken question and read the answer aloud; offer text input if voice is unavailable or not wanted. Confirm unclear transcriptions before making changes. | Send the interpreted request to a future assistant menu action. Voice does not bypass the existing input and approval steps. |
| Analysis | Summarize the destination, duration, and breakdown of transportation, hotel, food, and total costs. Report missing or uncertain inputs. | A revised `analyzeTravelData()` would receive a snapshot based on getters after the core calls `calculateTotalCost()`. |
| Suggestions | Offer alternatives or savings based on available data, state assumptions, and show estimates separately from verified prices. | Revised `provideTravelRecommendations()` and `suggestCostSavingMeasures()` would use the snapshot. A proposed change must be reviewed before calling a core setter and recalculating. |
| AI action through laptop | Propose a specific permitted action, such as opening a user-approved travel page, and display its effect. Execute only after explicit approval and an allowlist check. | A future action handler reports success or failure to the menu. It must not change trip data, purchase, or book merely because the model requested it. |

Other existing placeholders also need actual implementations before use:

| Existing method | Intended purpose and prerequisites |
| --- | --- |
| `generateTravelSummary()` | Produce a readable description from the same core snapshot and computed total. |
| `optimizeTravelItinerary()` | Compare possible itineraries after the project has a route model, candidate options, and user constraints; none exist in the current core. |
| `predictTravelTrends()` | Explore trends only if suitable historical data and an evaluation method are available; do not treat predictions as current prices. |
| `login_yourOwnAIAccount()` / `logout_yourOwnAIAccount()` | Manage a user's future AI-service session. No authentication is implemented today. |
| `connectToAIService()` / `disconnectFromAIService()` | Manage a future service connection and report errors; do not assume an external service is always available. |

## Proposed function interaction

The sequence below describes a possible future integration. Only the core menu,
`data_member`, and placeholder class exist today; the assistant behavior, voice
adapter, action handler, and menu integration are not implemented.

```mermaid
sequenceDiagram
    actor Traveler
    participant Menu as Core menu
    participant Trip as data_member
    participant Voice as Voice adapter (proposed)
    participant AI as AI assistant (proposed)
    participant Action as Action handler (proposed)
    Traveler->>Menu: Enter trip details
    Menu->>Trip: inputData()
    Menu->>Trip: calculateTotalCost()
    alt Voice request
        Traveler->>Voice: Ask a question
        Voice->>Menu: Transcribed request
    else Text request
        Traveler->>Menu: Ask a question
    end
    Menu->>Trip: Read trip values and total using getters
    Trip-->>Menu: Trip snapshot
    Menu->>AI: Request analysis with snapshot
    AI-->>Menu: Summary, suggestions, optional action proposal
    Menu-->>Traveler: Show results and action details
    opt Action proposed
        Traveler->>Menu: Approve or reject action
        alt Approved and allowlisted
            Menu->>Action: Execute approved action
            Action-->>Menu: Success or failure
            Menu-->>Traveler: Report result
        else Rejected or not allowlisted
            Menu-->>Traveler: Action not executed
        end
    end
```

## Safety and verification

- Obtain consent before sending trip information or audio to an external
  service; send only what is needed and avoid secrets in source code or logs.
- Treat AI responses and outside content as untrusted. Do not execute arbitrary
  commands or make purchases or reservations from model output.
- Test that a known trip's summary matches the core total, that a declined
  action never runs, and that failed voice or service requests are reported.
- Start with a text-only analysis; add voice and laptop actions only after
  their interfaces, permissions, and failure handling are defined.

## Open-access research

These are real research papers available to read through the linked arXiv
abstract pages and PDFs. They inform the proposal; they do not prove this
project already has these capabilities.

1. [A Survey on Point-of-Interest Recommendations Leveraging Heterogeneous Data](https://arxiv.org/abs/2308.07426)
   (2023; revised 2024). Reviews tourism recommendations and contextual data,
   useful for designing personalized suggestions. A related published article
   is linked from the abstract page.
2. [Robust Speech Recognition via Large-Scale Weak Supervision](https://arxiv.org/abs/2212.04356)
   (2022). Studies speech recognition trained on large-scale audio and
   transcripts; relevant to the proposed voice input.
3. [OSWorld: Benchmarking Multimodal Agents for Open-Ended Tasks in Real Computer Environments](https://arxiv.org/abs/2404.07972)
   (2024). Evaluates agents on desktop tasks and reports substantial
   limitations, supporting careful approval and testing of laptop actions.
4. [Behavior-Mining, Generative Conversations, and Collaborative Advisory: the Future of Travel and Tourism Recommender Systems](https://arxiv.org/abs/2610.08232)
   (2026). Discusses conversational travel advice and the challenges of
   contextual relevance and sparse data.
