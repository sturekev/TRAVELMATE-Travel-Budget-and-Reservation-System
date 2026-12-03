# TRAVELMATE UML Class Diagram

This diagram follows the [UML general guide](UML_General_Guide.md) and
represents the classes currently declared in the project. `+` denotes a public
member and `-` denotes a private member. Names follow the source code, even
when they do not follow the guide's suggested naming style.

```mermaid
classDiagram
    class data_member {
        -string travelerName
        -string destination
        -string transportationType
        -string hotelName
        -int numberOfDays
        -double transportationCost
        -double hotelCostPerNight
        -double dailyFoodBudget
        -double totalCost
        -double hotelCost
        -double foodCost
        +data_member()
        +inputData() void
        +calculateHotelCost() double
        +calculateFoodCost() double
        +calculateTotalCost() double
        +displayMessage() void
        +resetData() void
        +getTravelerName() string
        +getDestination() string
        +getTransportationType() string
        +getHotelName() string
        +getNumberOfDays() int
        +getTransportationCost() double
        +getHotelCostPerNight() double
        +getDailyFoodBudget() double
        +getTotalCost() double
        +getHotelCost() double
        +getFoodCost() double
        +setTravelerName(const string& name) void
        +setDestination(const string& dest) void
        +setTransportationType(const string& type) void
        +setHotelName(const string& name) void
        +setNumberOfDays(int days) void
        +setTransportationCost(double cost) void
        +setHotelCostPerNight(double cost) void
        +setDailyFoodBudget(double budget) void
        +setTotalCost(double cost) void
    }

    class ai_extenstion {
        -bool isLoggedIn
        -bool isConnectedToService
        -string aiServiceEndpoint
        -string aiAccountUsername
        -string aiAccountPassword
        -string aiServiceApiKey
        -string aiServiceSecret
        -string aiServiceVersion
        -string aiServiceRegion
        -string aiServiceTimeout
        -string aiServiceProtocol
        -string aiServiceHeaders
        -string aiServiceBody
        -string aiServiceResponse
        -string aiServiceError
        -string aiServiceStatus
        -string aiServiceRequestId
        -string aiServiceLatency
        -string aiServiceThroughput
        -string aiServiceErrorCode
        -string aiServiceErrorMessage
        -string aiServiceErrorDetails
        -string aiServiceErrorResolution
        -string aiServiceErrorTimestamp
        +analyzeTravelData() void
        +provideTravelRecommendations() void
        +optimizeTravelItinerary() void
        +generateTravelSummary() void
        +predictTravelTrends() void
        +suggestCostSavingMeasures() void
        +login_yourOwnAIAccount() void
        +logout_yourOwnAIAccount() void
        +connectToAIService() void
        +disconnectFromAIService() void
    }

    class blockchain_ext
    class quantum_ext
    class api_ext
```

## How to read the diagram

- [`data_member`](../sources/Core/data_member.h) stores one traveler's trip
  details and provides input, cost calculation, display, reset, and accessor
  operations. The cost calculations are implemented in
  [`data_member.cpp`](../sources/Core/data_member.cpp).
- [`ai_extenstion`](../sources/Extention/AI-Inspired/ai_extenstion.h) is
  declared separately. Its current
  [methods](../sources/Extention/AI-Inspired/ai_extenstion.cpp) only print
  placeholder messages; the presence of account or service fields does not
  mean authentication or service connections are implemented.
- [`blockchain_ext`](../sources/Extention/Blockchain-inpired/blockchain_ext.h),
  [`quantum_ext`](../sources/Extention/Quantum_compute_research/quantum_ext.h),
  and [`api_ext`](../sources/Extention/api_request/api_ext.h) are empty
  placeholder classes. They have no implemented extension behavior.
- No line connects the classes because the current code defines no
  relationship between them. The
  [AI design](../sources/Extention/AI-Inspired/AI_Inspire.md) describes a
  possible future integration, not an existing association.
- [`main.cpp`](../main.cpp) contains free functions, not a menu class.
  `system_run()` creates a local `data_member`, and menu helper functions use
  it by reference. Free functions are therefore described here rather than
  represented as a fictitious class or composition relationship.
- The other core headers and implementation files are empty. The new
  extension placeholders are not connected to the application; their
  corresponding research documents describe potential future behavior.
