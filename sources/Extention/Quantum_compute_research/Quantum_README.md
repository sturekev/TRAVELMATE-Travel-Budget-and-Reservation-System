# Quantum computing and quantum-safe security: research design

## Purpose and current status

The [research notes](quantum_computing_research.txt) propose investigating
large-scale calculations, high access volume, and security after quantum key
distribution (QKD). These are research ideas, not implemented core features.
Quantum computing is not automatically a solution for high request volume:
ordinary concurrency, databases, caching, and load testing should be assessed
first.
[`quantum_ext.h`](quantum_ext.h) declares an empty placeholder class.

## Proposed functions and core interaction

| Proposed function | Purpose and relationship to the existing core |
| --- | --- |
| Build an optimization problem | Convert a future set of candidate routes, prices, and constraints into a defined optimization problem. `data_member` currently represents one trip, not a route network. |
| Run a classical baseline | Solve or approximate the same problem on a classical computer and measure quality and runtime. |
| Run a quantum experiment | Use a simulator or supported quantum service on the same small problem, subject to resource and cost limits. |
| Review and apply a result | Show a candidate to the traveler; only approved, validated cost changes go through existing setters and `calculateTotalCost()`. |
| Assess quantum-safe communication | Inventory cryptographic dependencies and research post-quantum cryptography (PQC) for future network services; this is separate from route optimization. |

```mermaid
sequenceDiagram
    actor Traveler
    participant Menu as Core menu (existing)
    participant Trip as data_member (existing)
    participant Model as Problem builder (proposed)
    participant Classical as Classical solver (proposed)
    participant Quantum as Quantum experiment (proposed)
    Traveler->>Menu: Request itinerary comparison
    Menu->>Trip: Read trip values
    Menu->>Model: Trip plus candidate routes and constraints
    Model->>Classical: Solve benchmark problem
    Model->>Quantum: Solve same problem experimentally
    Classical-->>Menu: Baseline result and metrics
    Quantum-->>Menu: Candidate result and metrics
    Menu-->>Traveler: Compare feasible results
    Traveler->>Menu: Approve a change
    Menu->>Trip: Set validated costs and calculateTotalCost()
```

QKD uses specialized quantum communication to distribute keys and still needs
an authenticated classical channel. PQC uses classical algorithms intended to
resist quantum attacks. Neither provides application authorization by itself;
QKD is not required to use PQC. Evaluate security using established,
maintained libraries and standards rather than inventing cryptography.

## Implementation and evaluation path

1. Specify a small route-selection problem, inputs, objective, and feasibility
   constraints before selecting a quantum algorithm.
2. Compare candidate solution quality, feasibility, elapsed time, cost, and
   problem size with the classical baseline. Do not claim a quantum advantage
   without reproducible evidence.
3. Independently identify network protocols and sensitive long-lived data for a
   future PQC migration; assess dependencies and interoperability.
4. Test rejected and invalid candidate routes, unavailable quantum services,
   and unchanged core estimates when no candidate is approved.

## Research articles

1. [Applying quantum approximate optimization to the heterogeneous vehicle routing problem](https://www.nature.com/articles/s41598-024-76967-w),
   *Scientific Reports* (2024). Investigates QAOA for a vehicle-routing
   formulation relevant to itinerary optimization.
2. [Improving QAOA feasibility and hardware performance for vehicle routing via linear chain and ramp schedules](https://www.nature.com/articles/s41598-026-70696-y),
   *Scientific Reports* (2026). Studies hardware-oriented optimization of
   QAOA routing experiments.
3. [Post-quantum cryptography for quantum-safe communications: migration strategies and the role of QKD](https://academic.oup.com/cybersecurity/article/12/1/tyag037/9137597),
   *Journal of Cybersecurity* (2026). Discusses PQC migration and explains QKD's
   separate role and limitations.
