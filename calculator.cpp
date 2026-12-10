// copyright (c) 2026 all rights reserved
// Created by : Adrian student
// Date : 10 th December 2026
// This program asks the user for the sign of the operation
// as a char and two numbers as floats and then it returns
// the result of doing the operation on the two numbers.
#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>


float calculator(std::string sign, float firstNumber, float secondNumber) {
    // Declare variables
    float result;
    // set the if statement for the sign determination
    if (sign == "+") {
        result = firstNumber + secondNumber;
    } else if (sign == "-") {
        result = firstNumber - secondNumber;
    } else if (sign == "*") {
        result = firstNumber * secondNumber;
    } else if (sign == "%") {
        result = std::fmod(firstNumber , secondNumber);
    } else {
        result = firstNumber / secondNumber;
    }
    return result;
} int main() {
    // Define variables
    std::string signAsString;
    std::string firstNumberStr;
    std::string secondNumberStr;
    float firstNumberFloat;
    float secondNumberFloat;
    float result;

    // Display a welcoming statement
    std::cout << "Welcome to the number calculator.";
    std::cout << "\n";

    // Get the operator as a string
    std::cout << "Enter the operation you want to perform (+,-,*,%,/) : ";
    std::cin >> signAsString;

    // Check if the used has entered a valid operator
    if (signAsString == "+" || signAsString == "-" || signAsString == "/"
    || signAsString == "%" || signAsString == "*") {
        // Get the first number as string
        std::cout << "Enter the first number : ";
        std::cin >> firstNumberStr;

        // Cast the first number to an integer
        try {
            firstNumberFloat = std::stof(firstNumberStr);
            // Get the second number as sting
            std::cout << "Enter the second number : ";
            std::cin >> secondNumberStr;

            // Cast the second number to an integer
            try {
                secondNumberFloat = std::stof(secondNumberStr);
                // Calculate the corresponding output
                result = calculator(signAsString,
                firstNumberFloat, secondNumberFloat);
                // Display the output to user
                std::cout << "The result of " << firstNumberStr << " "
                << signAsString << " " << secondNumberStr << " is " << result;
                std::cout << "\n";
            } catch(std::invalid_argument) {
                std::cout << secondNumberStr << " is not a valid number";
                std::cout << "\n";
            }
        } catch(std::invalid_argument) {
            std::cout << firstNumberStr << " is not a valid number";
            std::cout << "\n";
        }
    } else {
        std::cout << signAsString << " is not a recognized operator";
        std::cout << "\n";
    }
}
