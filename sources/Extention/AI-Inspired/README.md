# AI-inspired travel assistant: design and research

## Purpose and current status

The [planning notes](ai_planning.txt) propose voice interaction, analysis,
suggestions, and actions on the user's laptop. The goal is to help a traveler
understand trip costs and review possible savings. This is a **proposal**, not
a working AI integration: the existing [AI extension](ai_extenstion.cpp)
prints placeholder messages, and the menu does not call it.

## Proposed functions and core interaction

| Proposed capability | Purpose and relationship to the existing core |
| --- | --- |
| Voice input/output | Convert a spoken request into text and read a response aloud. The terminal remains usable without voice. |
| `analyzeTravelData()` | Read the needed trip values from `data_member` getters and summarize the existing calculation. |
| `provideTravelRecommendations()` and `suggestCostSavingMeasures()` | Suggest alternatives and explain their estimated impact; prices must be identified as estimates unless verified by a provider. |
| `optimizeTravelItinerary()` | Explore options subject to explicit user constraints. The current core has no itinerary model, so this needs new data structures first. |
| `generateTravelSummary()` | Present the trip and computed costs in plain language. |
| Laptop actions | Propose an action, show its exact effects, and request approval before running it. Initially restrict actions to a small explicit allowlist. |

These method names exist as placeholders but currently take no trip data and
return no recommendations. Their signatures and data flow would need redesign.
Trend prediction and AI-service account methods are also placeholders; a
reliable prediction requires suitable data and evaluation.

```mermaid
sequenceDiagram
    actor Traveler
    participant Menu as Core menu (existing)
    participant Trip as data_member (existing)
    participant AI as AI assistant (proposed)
    participant Voice as Voice adapter (proposed)
    Traveler->>Voice: Optional spoken request
    Voice->>AI: Transcribed request
    Traveler->>Menu: Enter or review trip
    Menu->>Trip: inputData() / calculateTotalCost()
    Menu->>AI: Request analysis (proposed connection)
    AI->>Trip: Read relevant getters
    Trip-->>AI: Trip and cost values
    AI-->>Traveler: Summary and suggestions
    AI-->>Traveler: Proposed laptop action and effects
    Traveler->>AI: Approve or reject
    AI-->>Traveler: Execute approved allowlisted action or cancel
```

The assistant should not modify a trip, make bookings, spend money, or execute
arbitrary commands based only on model output. Send only the minimum trip data
needed to an external service, disclose that transfer, and obtain consent.
Treat provider responses and user-supplied content as untrusted; keep API keys
out of source code and logs.

## Implementation and evaluation path

1. Define a small trip snapshot from existing getters and a response type that
   separates explanation, suggestion, and proposed action.
2. Start with a text-only recommendation and test it against known costs
   computed by `calculateTotalCost()`; keep core calculations authoritative.
3. Add optional voice and action adapters only after error handling, user
   confirmation, privacy, and offline behavior are designed.
4. Evaluate recommendation quality and cost accuracy with representative trips;
   verify that declined actions do not run.

## Research articles

1. [A Comprehensive Survey on Travel Recommender Systems](https://link.springer.com/article/10.1007/s11831-019-09363-7),
   *Archives of Computational Methods in Engineering* (2019). Surveys travel
   recommendation approaches and helps select suitable methods.
2. [Exploiting semantics for context-aware itinerary recommendation](https://link.springer.com/article/10.1007/s00779-018-01189-7),
   *Personal and Ubiquitous Computing* (2019). Describes personalized itinerary
   recommendation using contextual information.
3. [A survey of AI-driven personalization for high performance group travel recommender systems](https://link.springer.com/article/10.1007/s10791-026-10582-3),
   *Discover Computing* (2026). Reviews personalization for group travel;
   useful if the project later supports multiple travelers.
