#include <iostream>
#include <cmath>// For pow() and sqrt()
using namespace std;

int main() {
    float num1, num2;

    cout << "Emter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;

    cout << "\nAddition: " << num1+num2 ;
    cout << "\nSubtraction: " << num1-num2 ;
    cout << "\nMultiplication: " <<num1*num2 ;
    cout << "\nDivision: " << num1/num2 ;
    cout << "\n"<< num1 <<"raised to " << num2 << " is: "<<pow(num1,num2)<<endl;
    cout << "\nSquareroot of " << num1 << "is" << sqrt(num1);
    cout << "\nSquareroot of " <<num2 << "is " << sqrt(num2);

    return 0;

}