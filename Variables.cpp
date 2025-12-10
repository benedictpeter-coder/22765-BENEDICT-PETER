// Exploring different types of variables in c++
#include <iostream>
using namespace std;

//Global variable
int globalvar = 100; /* variable declared outside of any
function and accessible from any part of this source file*/

//Example function with parameter variable
void examplefunction(int paramvar) /*variable declared in the function
parameters using for passing data when a function is called*/
{
    cout << "parameter variable: " << paramvar << endl;
      // local variable
      int localvar = 50; /* variable declared within the main function
      and accessible only within their function*/
      
      //constant variable
      const float PI = 3.14; /* Variable whose value cannot be changed*/

      //static variable
      static int staticvar = 0; /* variable that retains its value
      between function calls*/
      staticvar++;
      cout << "Local Variable: " << localvar << endl;
      cout << "constant variable PI: " << PI << endl;
      cout << "static variable: " << staticvar << endl;
}
int main()
{
    cout << "Global variable: " << globalvar << endl;
    examplefunction(25); // calling function with argument 25
    examplefunction(50); // calling function with argument 50
    return 0;
}   
