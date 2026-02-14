# File I/O Lab

**Name:** Steven Houser  
**Course:** CS 121 - Data Structures & Objects  
**Date:** 02/13/26

---

## Program Description

This program reads a CSV file where each line has two integers and a word. It adds the integers and prints the word that many times. For example, if a line says "1, 2, hello", it adds 1+2 to get 3 and prints "hello hello hello".

## Algorithm

**Goal:** Read data.csv line by line, parse each line to extract two integers and a string, add the integers, and print the string a number of times equal to the sum.

**Variables needed:**
- `inFile` - file stream for reading data.csv (ifstream)
- `currentLine` - holds each line read from the file (string)
- `ss` - stringstream for parsing CSV with comma delimiter (stringstream)
- `converter` - stringstream for converting string tokens to integers (stringstream)
- `sNum1` - first number as a string before conversion (string)
- `sNum2` - second number as a string before conversion (string)
- `num1` - first integer after conversion (int)
- `num2` - second integer after conversion (int)
- `word` - the text string to print (string)
- `sum` - the result of num1 + num2 (int)

**Steps:**

1. Declare all variables
    - Create ifstream object for file input
    - Create two stringstream objects (one for parsing CSV, one for converting strings to integers)
    - Create string variables for the tokens and integer variables for the numbers

2. Open data.csv for reading
    - Call inFile.open("data.csv")

3. Loop through file line by line
    - Use while (getline(inFile, currentLine)) as loop condition
    - This reads entire line into currentLine and continues until end of file

4. Parse each line
    - Clear both stringstreams to prepare for fresh data
    - Call ss.clear() and ss.str("") to reset parsing stream
    - Call converter.clear() and converter.str("") to reset conversion stream
    - Load currentLine into ss using ss.str(currentLine)

5. Extract data from the line
    - Use getline(ss, sNum1, ',') to extract first number up to comma
    - Use getline(ss, sNum2, ',') to extract second number up to comma
    - Use getline(ss, word) to extract remaining text (newline is default delimiter)

6. Convert string tokens to integers
    - Load sNum1 into converter stream using converter << sNum1
    - Extract as integer using converter >> num1
    - Clear converter stream for second number
    - Load sNum2 into converter stream using converter << sNum2
    - Extract as integer using converter >> num2

7. Calculate sum
    - Add num1 + num2 and store in sum variable

8. Print the word sum times
    - Use for loop from i = 0 to i < sum
    - Print word followed by space in each iteration
    - Print newline after loop completes

9. Repeat steps 4-8 for each line in file
    - Loop continues until getline returns false (end of file)

10. Close the file
    - Call inFile.close() to release file resources

---

## Blackbelt Extension

The program displays the sum before each line of output to make the calculation visible and easier to verify.

**Implementation:**
- After calculating sum (num1 + num2), output "Sum: " followed by the sum value and " -> "
- Use std::cout to print this information before the word repetition loop
- The format is: `Sum: X -> word word word`
- This provides immediate visual feedback showing what sum was calculated for each line

---

## Build Instructions

- **Build:** `make`
- **Run:** `make run` or `./fileIO`
- **Clean:** `make clean`
- **Debug:** `make debug`

