#include <iostream>
#include <string>
using namespace std;

int main() {
    int month;

    cout << "Enter month number (1-12): ";
    cin >> month;

    if (month < 1 || month > 12) {
        cout << "Invalid month number! Please enter a number between 1 and 12." << endl;
        return 1;
    }

    string monthName;
    string holidays;

    switch (month) {
        case 1:
            monthName = "January";
            holidays = "- New Year's Day, 1 January";
            break;

        case 2:
            monthName = "February";
            holidays = "there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change.";
            break;

        case 3:
            monthName = "March";
            holidays = "- International Women's Day, 8 March\n- Navruz, 21 March";
            break;

        case 4:
            monthName = "April";
            holidays = "there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change.";
            break;

        case 5:
            monthName = "May";
            holidays = "- Memorial Day, 9 May\n- Day of Remembrance and Honor";
            break;

        case 6:
            monthName = "June";
            holidays = "there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change.";
            break;

        case 7:
            monthName = "July";
            holidays = "there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change.";
            break;

        case 8:
            monthName = "August";
            holidays = "there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change.";
            break;

        case 9:
            monthName = "September";
            holidays = "- Independence Day, 1 September";
            break;

        case 10:
            monthName = "October";
            holidays = "- Teacher's Day, 1 October";
            break;

        case 11:
            monthName = "November";
            holidays = "there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change.";
            break;

        case 12:
            monthName = "December";
            holidays = "- Constitution Day, 8 December";
            break;
    }

    cout << "In " << monthName << " there is:" << endl;
    cout << holidays << endl;

    return 0;
}
