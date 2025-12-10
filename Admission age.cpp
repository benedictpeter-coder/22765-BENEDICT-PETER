#include <iostream>
#include <string>
using namespace std;

int main()
{
    int age;
    cout << "Enter child's age in years: ";
    cin >> age;
    if (age > 10)
    {
        cout << "Decision: Not admitted to school." << endl;
    }
    else if (age >= 7)
    {
        cout << "Decision: Admitted to school." << endl;
        cout << "Assigned to Junior class." << endl;
    }
    else if (age >= 5 && age <= 6)
    {
        cout << "Decision: Admitted to school." << endl;
        cout << "Assigned to Middle class." << endl;
    }
    else if (age >= 3 && age <= 4)
    {
        cout << "Decision: Admitted to school." << endl;
        cout << "Assigned to  kindergarten class." << endl;
    }
    else if (age >= 1 && age <= 2)
    {
        cout << "Decision: Admitted to school." << endl;
        cout << "Assigned to Playgroup class." << endl;
    }
    else
    {
        cout << "Decision: Not admitted to school." << endl;
    }
    return 0;
}