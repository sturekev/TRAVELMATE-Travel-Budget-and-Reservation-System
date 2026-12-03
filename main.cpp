/////////////////////////////////////////////////////////////////////////////////
// Name: Truong Phat Tu                                                        //
// Course: CSC 2510 CS II                                                      //
// Semester: Fall 2026                                                         //
// File name: main.cpp                                                         //
// Descrption: Main program for managing travel-related information and costs  //
// Referenace: Used AI to clarify syntax error handleign but wrote all logic   //
// independently learn from class note and reference AI Bot for clarify doubt  //
/////////////////////////////////////////////////////////////////////////////////

#include <iostream>
// Core data member class files
#include "sources/core/data_member.h"   
#include "sources/core/data_member.cpp"
// Extension class files (if any)

using namespace std;
void system_thankYouMessage() {
    cout << "Thank you for using the travel management system!" << endl;
}
void system_first_message() {
    cout << "Welcome to the travel management system!" << endl;
    cout << "Please follow the prompts to enter traveler information." << endl;
    cout << "Enter 'Exit' at any prompt to quit." << endl;
}

void display_total_calculation_message(data_member &t) {
    cout << "Calculating total travel cost..." << endl;
     t.calculateTotalCost();
    cout << "Total cost: " << t.getTotalCost() << endl;
    cout << "Total travel cost calculated." << endl;
}

void display_hotel_cost_message(data_member &t) {
    cout << "Calculating hotel cost..." << endl;
    t.calculateHotelCost();
    cout << "Hotel cost: " << t.getHotelCost() << endl;
    cout << "Hotel cost calculation completed." << endl;
}

void display_food_cost_message(data_member &t) {
    cout << "Calculating food cost..." << endl;
    t.calculateFoodCost();
    cout << "Food cost: " << t.getFoodCost() << endl;
    cout << "Food cost calculation completed." << endl;
}

void exit_function(bool exitFlag) {
    if (exitFlag) {
        cout << "Exiting the travel management system." << endl;
        exit(0);
    }
}
void display_reset_message(data_member &t) {
    cout << "Resetting traveler data..." << endl;
    t.resetData();
    cout << "Traveler data has been reset." << endl;
}

void display_input_message(data_member &t) {
    cout << "Please enter traveler information." << endl;
    t.inputData();
    cout << "Traveler information has been entered." << endl;
}

void display_message(data_member &t) {
    cout << "Displaying traveler information..." << endl;
    t.displayMessage();
    cout << "Traveler information displayed." << endl;
}
void menu() {
    cout << "Menu Options:" << endl;
    cout << "1. Enter traveler information" << endl;
    cout << "2. Display traveler information" << endl;
    cout << "3. Calculate total travel cost" << endl;
    cout << "4. Calculate hotel cost" << endl;
    cout << "5. Calculate food cost" << endl;
    cout << "6. Reset traveler data" << endl;
    cout << "7. Exit" << endl;
}
void system_run(){
    data_member traveler;
    while (true) {
        system_first_message();
        menu();
        cout << "Select an option: ";
        int option;
        cin >> option;
        cin.ignore(); // To ignore the newline character left in the buffer
        switch (option) {
            case 1:
                display_input_message(traveler);
                break;
            case 2:
                display_message(traveler);
                break;
            case 3:
                display_total_calculation_message(traveler);
                break;
            case 4:
                display_hotel_cost_message(traveler);
                break;
            case 5:
                display_food_cost_message(traveler);
                break;
            case 6:
                display_reset_message(traveler);
                break;
            case 7:
                exit_function(true);
                break;
            default:
                cout << "Invalid option. Please try again." << endl;
        }
    }
}

int main() {
    system_run();
    return 0;
}