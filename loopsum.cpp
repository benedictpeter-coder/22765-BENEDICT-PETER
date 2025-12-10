#include <iostream>
using namespace std;
int main()
{
    int start = 20, end = 25;
    int sum = 0;

    while (start <= end)
    {
        sum += start;
        start++;
    }
    cout << "sum = " << sum << endl;
    return 0;
}