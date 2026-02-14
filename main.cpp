// Name: Steven Houser
// Project: Lab 6 - File I/O
// Date: 02/13/26

#include <iostream>
#include <fstream>
#include <sstream>

int main() {
    std::ifstream inFile;
    std::string currentLine;
    std::stringstream ss;
    std::stringstream converter;
    std::string sNum1;
    std::string sNum2;
    int num1;
    int num2;
    std::string word;
    int sum;

    // Open the CSV file
    inFile.open("data.csv");

    // Loop through file line by line
    while (getline(inFile, currentLine)) {
        // Clear stringstreams
        ss.clear();
        ss.str("");
        converter.clear();
        converter.str("");

        // Load line into parsing stream
        ss.str(currentLine);

        // Extract tokens using comma delimiter
        getline(ss, sNum1, ',');
        getline(ss, sNum2, ',');
        getline(ss, word);

        // Convert string tokens to integers
        converter << sNum1;
        converter >> num1;
        converter.clear();
        converter.str("");
        converter << sNum2;
        converter >> num2;

        // Calculate sum
        sum = num1 + num2;

        // Blackbelt: Display sum before printing words
        std::cout << "Sum: " << sum << " -> ";

        // Print word sum times
        for (int i = 0; i < sum; i++) {
            std::cout << word << " ";
        } // end for
        std::cout << std::endl;

    } // end while

    // Close the file
    inFile.close();

    return 0;
} // end main
