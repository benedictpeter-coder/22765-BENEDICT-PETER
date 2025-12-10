// Simple program to greet user by their full name
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string fullName;
    cout << "Enter your full name: ";
    cin>> fullName;
    cout << "Hello, " << fullName << "! nice to meet you." << endl; // using cin 

    //using getline(cin, variable)function
    cout << "Enter your full name: ";
    getline(cin, fullName);
    cout << "Hello again, " << fullName << "! nice to meet you." << endl; // using getline function
    return 0;
}
