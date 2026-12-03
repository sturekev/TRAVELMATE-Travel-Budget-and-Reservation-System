/////////////////////////////////////////////////////////////////////////////////////
// Name: Truong Phat Tu                                                            //
// Course: CSC 2510 CS II                                                          //
// Semester: Fall 2026                                                             //
// File name: data_member.h                                                        //
// Descrption: Data member class for managing travel-related information and costs //
// Referenace: Used AI to clarify syntax error handleign but wrote all logic       //
// independently learn from class note and reference ChatGPT for clarify doubt     //
/////////////////////////////////////////////////////////////////////////////////////


#ifndef DATA_MEMBER_H
#define DATA_MEMBER_H

#include <iostream>
#include <string>
#include <array>
#include <unordered_map>

using namespace std;

class data_member {
    public:
        void inputData();
        double calculateHotelCost();
        double calculateFoodCost();
        double calculateTotalCost();
        void displayMessage();
        void resetData();

        // Constructor
        data_member();

        // getter methods
        string getTravelerName();
        string getDestination();
        string getTransportationType();
        string getHotelName();
        int getNumberOfDays();
        double getTransportationCost();
        double getHotelCostPerNight();
        double getDailyFoodBudget();
        double getTotalCost();
        double getHotelCost();
        double getFoodCost();
        // Setter methods
        void setTravelerName(const string& name);
        void setDestination(const string& dest);
        void setTransportationType(const string& type);
        void setHotelName(const string& name);
        void setNumberOfDays(int days);
        void setTransportationCost(double cost);
        void setHotelCostPerNight(double cost);
        void setDailyFoodBudget(double budget);
        void setTotalCost(double cost);

    private:
        string travelerName;
        string destination;
        string transportationType;
        string hotelName;
        int numberOfDays;
        double transportationCost;
        double hotelCostPerNight;
        double dailyFoodBudget;
        double totalCost;
        double hotelCost;
        double foodCost;
};

#endif