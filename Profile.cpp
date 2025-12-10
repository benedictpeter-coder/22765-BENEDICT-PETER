#include <iostream>
#include <string>
using namespace std;

int main() {
    // declare variables 
    string firstName, lastName, fullName;
    string favoritemeal, favoritemovie,
reason;
    // Input user details
    cout << "Enter your first name: ";
    getline(cin, firstName);
    cout << "Enter your last name: ";
    getline(cin, lastName);
    fullName = firstName + " " + lastName;
    cout << "Enter your favorite meal: ";
    getline(cin, favoritemeal);
    cout << "Enter your favorite movie: ";
    getline(cin, favoritemovie);
    cout << "why are you in this class? ";
    getline(cin, reason);
    // Display output in a frame box
    cout << "----------------------------------------" <<endl;
    cout << "|          BENEDICT PETER Profile                |" << endl;
    cout << "----------------------------------------" << endl;
    cout << "| Name: " << firstName << " " << firstName | << endl;
    cout << "| Name: " << lastName << " " << lastName | << endl;
    cout << "| Name: " << fullName << " " << fullName | << endl;
    cout << "| Favorite Meal: " << favoritemeal | << " " << favoritemeal << endl;
    cout << "| Favorite Movie: " << favoritemovie | << " " << favoritemovie << endl;
    cout << "| Reason for being in class: " << reason | << " " << reason << endl;
    cout << "----------------------------------------" | << endl;
    return 0;
}