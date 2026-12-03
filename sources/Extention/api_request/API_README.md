# Travel pricing APIs and analysis data: design and research

## Purpose and current status

The [planning notes](api_planing.txt) propose multiple APIs for current prices
and a backend dataset for AI analysis. The goal is to compare travel options
and support informed suggestions. No pricing API, backend database, or AI data
pipeline is currently connected to the core.
[`api_ext.h`](api_ext.h) declares an empty placeholder class.

## Proposed functions and core interaction

| Proposed function | Purpose and relationship to the existing core |
| --- | --- |
| Request provider quotes | Query configured providers using destination and other required details. Travel dates, origin, occupancy, and currency are not currently represented in `data_member` and must be requested separately. |
| Normalize and compare | Convert compatible responses to a common structure with provider, amount, currency, dates, fees, and retrieval time. Do not compare mismatched units or currencies without explicit conversion. |
| Present and apply a quote | Let the traveler inspect conditions and choose a quote; set compatible transportation cost or nightly hotel cost through existing setters, then recalculate. |
| Collect analysis data | With consent and provider permission, store a minimal normalized history with timestamps and provenance for future analysis. |
| Supply AI analysis | Provide permitted, appropriately aggregated data to a future assistant; do not imply this dataset already exists. |

```mermaid
sequenceDiagram
    actor Traveler
    participant Menu as Core menu (existing)
    participant Trip as data_member (existing)
    participant API as Pricing adapter (proposed)
    participant Provider as External providers
    participant Store as Analysis database (proposed)
    participant AI as AI assistant (proposed)
    Traveler->>Menu: Request price comparison
    Menu->>Trip: Read destination and trip values
    Menu->>Traveler: Ask for missing dates and other details
    Menu->>API: Send complete query
    API->>Provider: Request available quotes
    Provider-->>API: Quotes or errors
    API-->>Menu: Normalized quotes and freshness
    Menu-->>Traveler: Display prices, terms, and errors
    Traveler->>Menu: Select a compatible quote
    Menu->>Trip: Set cost and calculateTotalCost()
    API->>Store: Save permitted data with consent
    Store-->>AI: Provide permitted analysis data
```

The diagram shows proposed connections, not currently available functions.
A provider quote may expire, omit fees, or have different cancellation terms.
Treat it as an estimate until the provider confirms it; never claim a booking
has been made. Preserve manual entry when a provider fails, and report partial
results and stale data instead of silently substituting invented prices.

## Implementation and evaluation path

1. Choose providers and check API access, rate limits, licensing, data-retention
   terms, and credential handling before building adapters.
2. Define quote units, currency, taxes, timestamp, expiration, and comparable
   date ranges. The core currently calculates hotel cost as nightly cost times
   `numberOfDays`; resolve the days-versus-nights assumption before mapping a
   quote.
3. Use representative recorded or mocked responses to test normalization,
   unavailable providers, stale quotes, currencies, and mismatched units.
4. Define consent, retention, access control, and deletion for any stored data.
   Evaluate AI output against known prices before relying on recommendations.

## Research articles

1. [Big data from dynamic pricing: A smart approach to tourism demand forecasting](https://www.sciencedirect.com/science/article/pii/S0169207020301825),
   *International Journal of Forecasting* (2021). Examines the value of dynamic
   pricing data for forecasting tourism demand.
2. [Complex data in tourism analysis: A stochastic approach to price competition](https://www.sciencedirect.com/science/article/pii/S2214579625000152),
   (2025). Studies hotel pricing, seasonality, and advance booking patterns.
3. [Enhancing hotel offer price forecasting with AI: The predictive power of historical and advance booking online rates](https://www.sciencedirect.com/science/article/pii/S2211973626000632),
   (2026). Investigates using historical and advance booking rates to forecast
   hotel offers; forecasts should not be treated as confirmed quotes.
