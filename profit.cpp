#include <iostream>
using namespace std;

int main()
{
    double buyingprice, sellingprice, profit;

    cout << "Enter the buying price of the vehicle: ";
    cin >> buyingprice;

    cout << "Enter the selling price of the vehicle: ";
    cin >> sellingprice;

    profit = sellingprice - buyingprice;

    cout << "The profit made from selling the vehicle is: " << profit << endl;
    return 0;
}