#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    /*writing to a file. output.txt file will be created
    in the directory of this cpp file*/
    ofstream outFile("output.txt");
    outFile << "writing to a file" << endl;
    outFile.close();
    //reading from a file
    ifstream inFile("output.txt");
    string content;
    getline(inFile, content);
    cout << content << endl;
    inFile.close();
    return 0;
}