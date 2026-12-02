#pragma once
#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Event {
    string name;
    string date;
    string month;
    string day;
    string year;
    string time;
    string description;
    string color = "blank";
    string colorName;
};
extern vector<string> months31;
extern vector<string> months30;
extern vector<string> monthsFeb;
extern vector<Event> events;

bool validateDate(string month, string day, string year);
bool checkEventOverlap(string month, string day, string year, string time);
void createEvent();
void listEvents();
void sortDates();
void deleteEvent();
void editEvent();
void sortNames();
void sortEvents();
void mainMenu();
void sortColors();
string colorCode(string text, string color);
string shortenDescription(string description);
string toLowerCase(string str);