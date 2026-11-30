/////////////////////////////////////////////////////////////////////////////////
// Name: Truong Phat Tu                                                        //
// Course: CSC 2510 CS II                                                      //
// Semester: Fall 2026                                                         //
// File name: ai_extenstion.h                                                 //
// Description: Header file for AI-inspired extensions to the travel system   //
/////////////////////////////////////////////////////////////////////////////////

#ifndef AI_EXTENSTION_H
#define AI_EXTENSTION_H

#endif // AI_EXTENSTION_H   
#include <string>
#include <iostream>

using namespace std;

class ai_extenstion {
    public: 
        void analyzeTravelData();
        void provideTravelRecommendations();
        void optimizeTravelItinerary();
        void generateTravelSummary();
        void predictTravelTrends();
        void suggestCostSavingMeasures();
        void login_yourOwnAIAccount();
        void logout_yourOwnAIAccount();
        void connectToAIService();
        void disconnectFromAIService();
    private:
        bool isLoggedIn;
        bool isConnectedToService;
        string aiServiceEndpoint;
        string aiAccountUsername;
        string aiAccountPassword;
        string aiServiceApiKey;
        string aiServiceSecret;
        string aiServiceVersion;
        string aiServiceRegion;
        string aiServiceTimeout;
        string aiServiceProtocol;
        string aiServiceHeaders;
        string aiServiceBody;
        string aiServiceResponse;
        string aiServiceError;
        string aiServiceStatus;
        string aiServiceRequestId;
        string aiServiceLatency;
        string aiServiceThroughput;
        string aiServiceErrorCode;
        string aiServiceErrorMessage;
        string aiServiceErrorDetails;
        string aiServiceErrorResolution;
        string aiServiceErrorTimestamp;

};