// Copyright (c) 2026 Your Name All rights reserved.
//
// Created by: Vova M
// Created on: December 3, 2026
// This program converts Celsius to Fahrenheit using a function.

#include <iostream>

void fahrenheit() {
    // Declare variables
    double celsius;
    double tempFahrenheit;

    // Get temperature in Celsius from the user
    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;

    // Calculate Fahrenheit (use 9.0 / 5.0 so C++ does decimal division)
    tempFahrenheit = (9.0 / 5.0) * celsius + 32;

    // Display the result
    std::cout << celsius << "°C is equal to " << tempFahrenheit << "°F."
              << std::endl;
}

int main() {
    // Call the fahrenheit function
    fahrenheit();
    return 0;
}
