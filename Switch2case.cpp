#include <iostream>
#include <string>
using namespace std;
int main()
{
    int age;
    cout << "Enter the age of the person: ";
    cin >> age;
    switch (age)
    {
    case 16:
    case 15:
    case 14:
    case 13:
    case 12:
    case 11:
    case 10:
    case 9:
    case 8:
    case 7:
        cout << "Admit to grade school." << endl;
        break;
    case 6:
    case 5:
        cout << "Admit to kindergarten." << endl;
        break;
    case 4:
    case 3:
        cout << "Admit to preschool." << endl;
        break;
    case 2:
    case 1:
        cout << "Admit to playgroup." << endl;
        break;
    case 0:
        cout << "reject- age too low." << endl;
        break;
    default:
        cout << "invalid age- reject." << endl;
        break;
    }
    return 0;
}
