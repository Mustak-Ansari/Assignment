/*to take date as an input in below given format and 
convert the date format and display the result as given 
below. 
User Input date format – “DD/MM/YYYY” (27/11/2022) 
Output format – “Day – DD , Month – MM , Year – YYYY” 
(Day – 27, Month – 11, Year – 2022)*/
#include <iostream>
using namespace std;

int main() {
    string inputDate;
    cout << "Enter date in DD/MM/YYYY format: ";
    cin >> inputDate;

    string day = inputDate.substr(0, 2);
    string month = inputDate.substr(3, 2);
    string year = inputDate.substr(6, 4);

    cout << "(Day – " << day << ", Month – " << month << ", Year – " << year << ")" << endl;

    return 0;
}