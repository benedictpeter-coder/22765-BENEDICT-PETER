#include <iostream>
using namespace std;
int main()
{
    string correctpassword = "12345";
    string enteredpassword;
    int attempts = 0;

    while (attempts < 3)
    {
        cout << "Enter password: ";
        cin >> enteredpassword;

        if (enteredpassword == correctpassword)
        {
            cout << "Access granted." << endl;
            return 0;
        }
        else
        {
            cout << "Incorrect password. Try again." << endl;
            attempts++;
        }
    }
    cout << "Access denied. Too many incorrect attempts." << endl;
    return 0;
}