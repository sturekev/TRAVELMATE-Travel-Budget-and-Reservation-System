/////////////////////////////////////////////////////////////////////////////////
// Name: Truong Phat Tu                                                        //
// Course: CSC 2510 CS II                                                      //
// Semester: Fall 2026                                                         //
// File name: data_member.cpp                                                  //
// Descrption: Data member Implementation File                                 //
// Referenace: Used AI to clarify syntax error handleign but wrote all logic   //
// independently learn from class note and reference ChatGPT for clarify doubt //
/////////////////////////////////////////////////////////////////////////////////

#include "data_member.h"
using namespace std;

data_member::data_member() {
    travelerName = "";
    destination = "";
    transportationType = "";
    hotelName = "";
    numberOfDays = 0;
    transportationCost = 0.0;
    hotelCostPerNight = 0.0;
    dailyFoodBudget = 0.0;
    hotelCost = 0.0;
    foodCost = 0.0;
    totalCost = 0.0;
}

string data_member::getTravelerName() {
    return travelerName;
}

string data_member::getDestination() {
    return destination;
}

string data_member::getTransportationType() {
    return transportationType;
}

string data_member::getHotelName() {
    return hotelName;
}

int data_member::getNumberOfDays() {
    return numberOfDays;
}

double data_member::getTransportationCost() {
    return transportationCost;
}

double data_member::getHotelCostPerNight() {
    return hotelCostPerNight;
}

double data_member::getDailyFoodBudget() {
    return dailyFoodBudget;
}

double data_member::getHotelCost() {
    return hotelCost;
}

double data_member::getFoodCost() {
    return foodCost;
}


double data_member::getTotalCost() {
    return totalCost;
}

void data_member::setTravelerName(const string& name) {
    travelerName = name;
}

void data_member::setDestination(const string& dest) {
    destination = dest;
}

void data_member::setTransportationType(const string& type) {
    transportationType = type;
}

void data_member::setHotelName(const string& name) {
    hotelName = name;
}

void data_member::setNumberOfDays(int days) {
    numberOfDays = days;
}

void data_member::setTransportationCost(double cost) {
    transportationCost = cost;
}

void data_member::setHotelCostPerNight(double cost) {
    hotelCostPerNight = cost;
}

void data_member::setDailyFoodBudget(double budget) {
    dailyFoodBudget = budget;
}

void data_member::setTotalCost(double cost) {
    totalCost = cost;
}

void data_member::inputData() {
    cout << "Enter traveler name: ";
    getline(cin, travelerName);
    cout << "Enter destination: ";
    getline(cin, destination);
    cout << "Enter transportation type: ";
    getline(cin, transportationType);
    cout << "Enter hotel name: ";
    getline(cin, hotelName);
    cout << "Enter number of days: ";
    cin >> numberOfDays;
    cout << "Enter transportation cost: ";
    cin >> transportationCost;
    cout << "Enter hotel cost per night: ";
    cin >> hotelCostPerNight;
    cout << "Enter daily food budget: ";
    cin >> dailyFoodBudget;
    cin.ignore(); // To ignore the newline character left in the buffer
}

double data_member::calculateHotelCost() {
    hotelCost = hotelCostPerNight * numberOfDays;
    return hotelCost;
}

double data_member::calculateFoodCost() {
    foodCost = dailyFoodBudget * numberOfDays;
    return foodCost;
}

double data_member::calculateTotalCost() {
    totalCost = transportationCost + calculateHotelCost() + calculateFoodCost();
    return totalCost;
}

void data_member::displayMessage() {
    cout << "Traveler Name: " << travelerName << endl;
    cout << "Destination: " << destination << endl;
    cout << "Transportation Type: " << transportationType << endl;
    cout << "Hotel Name: " << hotelName << endl;
    cout << "Number of Days: " << numberOfDays << endl;
    cout << "Transportation Cost: " << transportationCost << endl;
    cout << "Hotel Cost per Night: " << hotelCostPerNight << endl;
    cout << "Daily Food Budget: " << dailyFoodBudget << endl;
    cout << "Total Cost: " << totalCost << endl;
    cout << "Hotel Cost: " << hotelCost << endl;
    cout << "Food Cost: " << foodCost << endl;
}

void data_member::resetData() {
    travelerName = "";
    destination = "";
    transportationType = "";
    hotelName = "";
    numberOfDays = 0;
    transportationCost = 0.0;
    hotelCostPerNight = 0.0;
    dailyFoodBudget = 0.0;
    totalCost = 0.0;
    hotelCost = 0.0;
    foodCost = 0.0;
}

