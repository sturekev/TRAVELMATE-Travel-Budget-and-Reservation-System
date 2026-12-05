# TRAVELMATE

Travel Budget and Reservation System is a C++ terminal application for
collecting traveler and trip details and estimating travel costs.

## Abstract

TRAVELMATE is a C++ terminal application designed to help travelers organize
trip details and estimate travel expenses. Users enter a destination,
transportation and hotel information, the number of travel days, and
estimated costs. The application uses the entered transportation cost to
calculate hotel, food, and total expenses and displays them through a menu.
Its hotel estimate multiplies the nightly rate by the number of days, while
the food estimate uses the daily food budget and the same duration.

The project also explores possible extensions for AI-assisted travel
suggestions, invitation-based collaboration, travel pricing APIs, and quantum
computing research. These extensions are design proposals rather than
implemented menu features. The current program provides estimates based on
user-entered values; it does not retrieve live prices or make reservations.

The abstract is also available as a
[separate document](sample/TRAVELMATE_Abstract.md).

## Owner and Links

- **Owner:** Truong Phat Tu
- **GitHub:** [TRAVELMATE repository](https://github.com/sturekev/TRAVELMATE-Travel-Budget-and-Reservation-System)
- **YouTube:** [YoutubeLink]{https://youtu.be/DuC8KBn5kac}
- **LinkedIn:** [LinkedinLink]{https://lnkd.in/p/gBChQyyk}

## Features

- Enter and display traveler, destination, transportation, and hotel details.
- Calculate hotel, food, and total trip costs.
- Reset the current traveler's information.

The total estimate is the transportation cost plus the hotel cost per night
and daily food budget, each multiplied by the number of days. This is an
estimate, not a confirmed price or reservation.

## Build and Run

From the project directory, compile and run the application with:

```powershell
g++ .\main.cpp -o travelmate.exe
.\travelmate.exe
```

`main.cpp` includes the implementation directly, so do not also pass
`data_member.cpp` to the compiler.

## Project Structure

- `main.cpp`: application entry point and terminal menu.
- `sources/Core/data_member.h` and `sources/Core/data_member.cpp`: traveler
	information and cost calculations.
- `sources/Extention/`: design and research for AI assistance, collaboration,
  quantum computing, and travel pricing APIs.
- `plans/`: project requirements and incremental development plan.
- `structure_guide/`: UML guidance and the
  [project class diagram](structure_guide/TRAVELMATE_UML.md),
  [poster presentation guide](structure_guide/PRESENTATION_GUIDE.md),
  [AI usage rules](structure_guide/AI_USAGE_RULES.md),
  [project memory](structure_guide/AI_MEMORY_BANK.md), and
  [AI change log](structure_guide/AI_change_log/CHANGELOG.md).

## Current Application

The application starts a terminal menu and stores one traveler's information in
`data_member`. The menu calls the class to manage the trip and calculate costs.

```mermaid
flowchart TD
	Start[Start application] --> Main[main.cpp: system_run]
	Main --> Traveler[Create data_member traveler]
	Traveler --> Menu[Display terminal menu]
	Menu --> Choice{Select an option}
	Choice -->|1| Input[Enter traveler information]
	Choice -->|2| Display[Display traveler information]
	Choice -->|3| Total[Calculate total travel cost]
	Choice -->|4| Hotel[Calculate hotel cost]
	Choice -->|5| Food[Calculate food cost]
	Choice -->|6| Reset[Reset traveler data]
	Choice -->|7| Exit[Exit application]
	Choice -->|Invalid option| Menu
	Input --> Menu
	Display --> Menu
	Total --> Menu
	Hotel --> Menu
	Food --> Menu
	Reset --> Menu
```

## Proposed Extensions

The following are research and design proposals, not available menu features.
Their documents include proposed core interactions, diagrams, and research
references. The AI class currently contains placeholder methods that only print
messages; it is not connected to the menu.

- [AI-inspired assistant](sources/Extention/AI-Inspired/AI_Inspire.md):
  optional voice interaction, trip analysis, suggestions, and user-approved
  laptop actions. The existing core calculation would remain authoritative.
- [Blockchain-inspired collaboration](sources/Extention/Blockchain-inpired/Block_chain_README.md):
  invitation-based sharing, action approval, and an optional audit record.
  The design compares a conventional database and audit log with a blockchain
  before choosing an approach.
- [Quantum computing research](sources/Extention/Quantum_compute_research/Quantum_README.md):
  experimental route optimization compared with a classical baseline, plus
  separate research into post-quantum communication security.
- [Travel pricing APIs and analysis data](sources/Extention/api_request/API_README.md):
  compare provider quotes and collect permitted data for future analysis.
  The current application has no connected pricing API or backend database.

These designs would require new models, interfaces, and validation before
integration. Sharing trip data with external services or applying proposed
changes would require appropriate user consent and confirmation.

## Incremental Development Workflow

Each increment builds on the previous one. Research applies where needed;
testing and review determine whether the increment is ready to move forward.

```mermaid
flowchart TD
	Backlog[Project requirements and increment plan] --> Select[Select next increment]
	Select --> Research[Research if needed]
	Research --> Plan[Plan the increment]
	Plan --> Implement[Implement the increment]
	Implement --> Test[Test the increment]
	Test --> Review{Requirements met?}
	Review -->|No| Plan
	Review -->|Yes| Deliver[Complete and review increment]
	Deliver --> More{More increments?}
	More -->|Yes| Select
	More -->|No| Finish[Project increments complete]

	subgraph Increments[Planned increment sequence]
		direction LR
		Setup[1. Project setup] --> Core[2. Core features]
		Core --> Terminal[3. Terminal menu]
		Terminal --> AI[4. AI-inspired extension]
		AI --> Blockchain[5. Blockchain-inspired extension]
		Blockchain --> Quantum[6. Quantum computing research]
	end
	Backlog -. defines sequence .-> Setup
```