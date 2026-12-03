# TRAVELMATE

Travel Budget and Reservation System is a C++ terminal application for
collecting traveler and trip details and estimating travel costs.

## Owner and Links

- **Owner:** Truong Phat Tu
- **GitHub:** [TRAVELMATE repository](https://github.com/sturekev/TRAVELMATE-Travel-Budget-and-Reservation-System)
- **YouTube:** Link not provided yet
- **LinkedIn:** Link not provided yet

## Features

- Enter and display traveler, destination, transportation, and hotel details.
- Calculate hotel, food, and total trip costs.
- Reset the current traveler's information.

The total estimate is the transportation cost plus the hotel cost per night
and daily food budget, each multiplied by the number of days.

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
- `sources/Extention/`: AI-inspired, blockchain-inspired, and quantum research
	extension areas.
- `plans/`: project requirements and incremental development plan.
- `structure_guide/`: UML guidance and the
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

The AI-inspired extension currently contains placeholder methods and is not
connected to the menu. Blockchain and quantum computing are planned research
areas, not part of the current application flow.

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