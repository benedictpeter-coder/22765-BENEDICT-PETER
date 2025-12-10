#include <iostream>
using namespace std;
int main()
{
    string food;
    cout << "please enter your favorite food: ";
    cin >> food;
    cout << "Do you wish to continue? (yes/no): ";

    string resp = "Y";

    while (resp != "N")
    {
        cout << "PLEASE ENTER YOUR FAVORITE FOOD: ";
        cin >> food;
        cout << "Do you wish to continue? (yes/no): ";
        cin >> resp;
    }
    return 0;
}