#include <iostream>

using namespace std;

int main()
{
    int month, year, days;

//Input
    cout << "ENTER A MONTH (1-12): ";
    cin >> month;
    cout << "ENTER A YEAR: ";
    cin >> year;

//Input Validation
    if (month < 1 || month > 12) {
    cout << "Error: Invalid month. Pick a number between 1 and 12" << endl;
    return 1; 
    }

// Number of Days Based on the Month
    switch (month) {
    case 1: //JAN
    case 3: //MAR
    case 5: //MAY
    case 7: //JUL
    case 8: //AUG
    case 10: //OCT
    case 12: //DEC
        days = 31;
        break;

    case 4: //APR
    case 6: //JUN
    case 9: //SEP
    case 11: //NOV
        days = 30;
        break;

    case 2: //FEB (leap year code)
        /*Leap Year Algorithm
        1. If divisible by 100 it must be devisible by 400 too
        2. Otherwise it has to be divisible by 4 */

        if (year % 100 == 0) {
            if (year % 400 == 0) {
                days = 29;
            }
            else {
                days = 28;
            }
        }
        else if (year % 4 == 0) {
            days = 29;
        }
        else {
            days = 28;
        }
        break;
    }
//Output
    cout << days << " days" << endl;

    return 0;
}

