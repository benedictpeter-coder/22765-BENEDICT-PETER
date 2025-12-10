#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    //Each element below is one "column object" [house,man,car,cow]
    //Each column object has 6 rows.
    //with spaces and escape sequences to format the output on the same baseline.
    std::vector<std::string> house = {
        "   _____   ",
        "  /     \\  ",
        " /_______\\ ",
        " | .   . | ",
        " |   ^   | ",
        " |_______| "
    };

    std::vector<std::string> man = {
        "    O    ",
        "   /|\\   ",
        "   / \\   ",
        "         ",
        "         ",
        "         "
    };
    std::vector<std::string> car = {
        "    ____    ",
        " __/  |_\\__ ",
        "|  _     _`|",
        "'-(_)---(_)-'",
        "             ",
        "             "
    };
    std::vector<std::string> cow = {
        "     ^__^     ",
        "     (oo)\\____",
        "     (__)\\    )\\",
        "         ||--|| ",
        "                ",
        "                "
    };
    //check that all column objects have the same height [6 rows].If not, adjust as needed.
    const int rows = 6;
    //Print the scene row by row, concatenating each object's row with spaces separators.
    for (int row = 0; row < rows; ++row) {
        //print house,then a space,then man,car,and cow.
        std::cout <<house[row] <<"  "  //two spaces between objects
                  <<man[row]  <<"  "
                  <<car[row]  <<"  "
                  <<cow[row]  <<std::endl;
    }            
    
    //print a levelled ground line below the scene
    //use a long line of dashes to represent the ground
    std::cout << std::string(60,'-') << std::endl;

    return 0;
}
