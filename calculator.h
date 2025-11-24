//
// Created by Cornelius Ohiani Mamman on 11/24/25.
//

#ifndef CALCULATOR_H
#define CALCULATOR_H
#include <print>
#include <iostream>
#include <string>

// Write a program to demonstrate the implementation of a calculator.
inline void calculator() {
    std::println("Calculator implementation");
    std::println("Available Operations:");
    std::print(" 1. Subtraction(-)\n 2. Division(/)\n 3. Addition(+)\n 4. Multiplication(x)\n");


    while (true) {
        int64_t num_1, num_2;
        short int operation;

        std::print("Enter first number: ");
        std::cin >> num_1;

        std::print("Enter second number: ");
        std::cin >> num_2;

        std::print("Enter operation (using the number): 1(-), 2(/), 3(+), 4(x): ");
        std::cin >> operation;

        int64_t result = 0;

        switch (operation) {
            case 1:
                result = num_1 - num_2;
                std::println("{} - {} = {}", num_1, num_2, result);
                break;
            case 2:
                if (num_2 == 0) {
                    std::println("ERROR: You can not divide by zero!");
                    break;
                }
                result = num_1 / num_2;
                std::println("{} / {} = {}", num_1, num_2, result);
                break;
            case 3:
                result = num_1 + num_2;
                std::println("{} + {} = {}", num_1, num_2, result);
                break;
            case 4:
                result = num_1 * num_2;
                std::println("{} x {} = {}", num_1, num_2, result);
                break;
            default:
                std::println("ERROR: Invalid operation!");
        }

        std::println("Would you like to perform another operation? yes / no");
        std::string again;
        std::cin >> again;
        if (again != "yes" && again != "y") {
            std::println("Closing the calculator...\nClosed");
            break;
        }
        std::println("");
    }

}

#endif //CALCULATOR_H
