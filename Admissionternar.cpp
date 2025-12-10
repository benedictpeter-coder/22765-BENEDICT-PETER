// A program to demonstrate the use of ternary operator in C++
#include <iostream>
#include <string>
using namespace std;

int main()
{
    int age;
    string interest;
    cout << "Enter the age of the child: ";
    cin >> age;

    if (age >= 4 && age <= 10)
    {
        cout << "Enter the child's interest: ";
        cin >> interest;
        if (interest == "soccer")
        {
            cout << "Admitted to school." << endl;
            cout << "Assigned to Soccer Club." << endl;
            return 0;
        }
        if (interest == "art")
        {
            cout << "Admitted to school." << endl;
            cout << "Assigned to Art Club." << endl;
            return 0;
        }
        else
        {
            cout << "Admitted to school." << endl;
            cout << "Assigned to other playgroups." << endl;
            return 0;
        }
    }
    else
    {
        cout << "Decision: Not admitted to school." << endl;
        return 0;
    }
    return 0;
}
