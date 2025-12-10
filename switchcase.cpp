#include <iostream>
using namespace std;

int main()
{

    cout << "Hi. This is your BBIT sem 1 timetable (may.Aug 2024)"
         << "\nMonday:    Math  \nTuesday:   English  \nWednesday: Computer Fundamentals  \nThursday:  PE  \nFriday:    Programming  \nSaturday:  Off  \nSunday:    Off" << endl;

    int day = 0;
    cout << "Enter day number (1=Monday ... 7=Sunday): ";
    if (!(cin >> day))
    {
        cout << "Invalid input" << endl;
        return 1;
    }

    switch (day)
    {
    case 1:
        cout << "Monday:    Math" << endl;
        break;
    case 2:
        cout << "Tuesday:   English" << endl;
        break;
    case 3:
        cout << "Wednesday: Computer Fundamentals" << endl;
        break;
    case 4:
        cout << "Thursday:  PE" << endl;
        break;
    case 5:
        cout << "Friday:    Programming" << endl;
        break;
    case 6:
        cout << "Saturday:  Off" << endl;
        break;
    case 7:
        cout << "Sunday:    Off" << endl;
        break;
    default:
        cout << "Invalid day" << endl;
    }
    return 0;
}
