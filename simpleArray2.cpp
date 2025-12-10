#include <iostream>
using namespace std;

int main()
{
    int arr[5]; // declaration of an array of integers with size 5
    // prompt user input and store them into specific array positions
    cout << "Enter 5 integers: " << endl;
    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }

    // display values from an array
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}