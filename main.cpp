#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

int main() {
    std::ifstream inFile;
    std::string currentLine;
    std::stringstream ss;
    std::string firstNumStr, secondNumStr, text;
    int num1, num2, total;

    //open the file
    inFile.open("data.csv");

    //error?
    if (!inFile.is_open()) {
        std::cerr << "Error: Unable to open file 'data.csv'." << std::endl;
        return 1;
    }

    //process
    while (std::getline(inFile, currentLine)) {
        //clear and reset the stringstream w/ the new line
        ss.clear();
        ss.str(currentLine);

        //read the first number as a str
        std::getline(ss, firstNumStr, ',');
        
        //read the second number as a str
        std::getline(ss, secondNumStr, ',');
        
        //read the final text
        std::getline(ss, text);

        //convert str nums to ints
        try {
            num1 = std::stoi(firstNumStr);
            num2 = std::stoi(secondNumStr);
            
            //add the two numbs together
            total = num1 + num2;
            
            //print the txt total times
            for (int i = 0; i < total; ++i) {
                std::cout << text << " ";
            }
            std::cout << std::endl; //newline for next line's output
        } catch (const std::exception& e) {
            std::cerr << "Error: Invalid data format on line: '" << currentLine << "'" << std::endl;
        }
    }

  
    inFile.close();
    
    return 0;
} //end
