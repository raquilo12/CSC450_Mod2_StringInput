/*
 * StringInputApp.cpp
 *
 * CSC450 Module 2 - Critical Thinking Assignment
 * Author: Richard Aquilo Jr.
 * Date: 2025-12-13
 *
 * Description:
 * This program asks the user to enter a short, medium, and long string.
 * It uses std::getline to allow spaces, then echoes each entry back.
 */

#include <iostream>
#include <string>

int main() {
    std::string shortStr, mediumStr, longStr;

    std::cout << "=== CSC450 Module 2: String Input App ===\n\n";

    std::cout << "Enter a SHORT string (example: a word or short phrase): ";
    std::getline(std::cin, shortStr);

    std::cout << "Enter a MEDIUM string (example: a sentence): ";
    std::getline(std::cin, mediumStr);

    std::cout << "Enter a LONG string (example: 2-3 sentences): ";
    std::getline(std::cin, longStr);

    std::cout << "\n--- You Entered ---\n";
    std::cout << "SHORT : " << shortStr << "\n";
    std::cout << "MEDIUM: " << mediumStr << "\n";
    std::cout << "LONG  : " << longStr << "\n";

    std::cout << "\nProgram complete.\n";
    return 0;
}
