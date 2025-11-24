//
// Created by Cornelius Ohiani Mamman on 11/24/25.
//

#ifndef QUADRATIC_H
#define QUADRATIC_H
#include <iostream>
#include <print>
#include <cmath>

inline void quadratic() {
    double a, b, c;
    std::print("enter the value of a: ");
    std::cin >> a;

    // a is the coefficient
    if (a == 0) {
        std::println("Error: a cannot be 0 for a quadratic equation.");
        return;
    }

    std::print("enter the value of b: ");
    std::cin >> b;
    std::print("enter the value of c: ");
    std::cin >> c;

    const double discriminant = b * b - 4 * a * c;

    if (discriminant > 0) {
        double root_1 = (-b - std::sqrt(discriminant)) / (2 * a);
        double root_2 = (-b + std::sqrt(discriminant)) / (2 * a);

        std::println("root_1 = {}", root_1);
        std::println("root_2 = {}", root_2);
    }
    else if (discriminant == 0) {
        double root = -b / (2 * a);
        std::println("root = {}", root);
    }
    else {
        double real_part = -b / (2 * a);
        double imaginary_part = std::sqrt(-discriminant) / (2 * a);
        std::println("root 1 = {} + {}i", real_part, imaginary_part);
        std::println("root 2 = {} - {}i", real_part, imaginary_part);
    }
}

#endif //QUADRATIC_H
