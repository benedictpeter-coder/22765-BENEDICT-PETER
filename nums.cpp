#include <iostream>
using namespace std;

int main()
{
    int nums[5]; // declaration of an array of integers with size 5
    // prompt user input and store them into specific array positions
    cout << "Enter 5 integers: " << endl;
    cin >> nums[0] >> nums[1] >> nums[2] >> nums[3] >> nums[4];

    // display values from an array
    cout << nums[0],
        cout << nums[1],
        cout << nums[2],
        cout << nums[3],
        cout << nums[4];
}
