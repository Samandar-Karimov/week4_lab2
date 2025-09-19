#include <iostream>
#include <string>
using namespace std;
int main() {
    int today, dayElapsed;
    cout << "Enter today's date (0-6, Sunday=0): ";
    cin >> today;
    cout << "Enter day a number of elapsed days since today: ";
    cin >> dayElapsed;

    if (today < 0 || today > 6) {
        cout << "Invalid input! Day must be between 0 and 6." << endl;
        return 1;
    }

   int futureDay = (today + dayElapsed) % 7;
    string weekdayToday, weekdayFuture;
   switch (today) {
       case 0: weekdayToday = "Sunday";
           break;
           case 1: weekdayToday = "Monday";
            break;
           case 2: weekdayToday = "Tuesday";
            break;
           case 3: weekdayToday = "Wednesday";
           break;
           case 4: weekdayToday = "Thursday";
     break;
           case 5: weekdayToday = "Friday";
     break;
           case 6: weekdayToday = "Saturday";
     break;
   }
 switch (futureDay) {
     case 0: weekdayFuture = "Sunday";
         break;
         case 1: weekdayFuture = "Monday";
         break;
         case 2: weekdayFuture = "Tuesday";
         break;
         case 3: weekdayFuture = "Wednesday";
         break;
         case 4: weekdayFuture = "Thursday";
         break;
         case 5: weekdayFuture = "Friday";
         break;
         case 6: weekdayFuture = "Saturday";
         break;
 }
    cout << "Today is " << weekdayToday << " and the future day is " << weekdayFuture << endl;
    return 0;
}