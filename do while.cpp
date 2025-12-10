#include <iostream>
#include <string>
using namespace std;
int main()
{
    int num = 20, sum = 0;
    do
    {
        sum += num;
        num++;
    } while (num <= 25);
    cout << "sum = " << sum << endl;
    return 0;
}