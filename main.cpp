#include <iostream>
#include <string>

int main() {
    for (int i = 0; i < 3; i++) {          // how many times?
        std::string first, second;

        std::cout << "Enter the first string: ";
        std::getline(std::cin, first);        // read into which variable?

        std::cout << "Enter the second string: ";
        std::getline(std::cin, second);        // what stream do we read from?

        std::string result = first + second;  // concatenate the two

        std::cout << "Concatenated result: " << result << std::endl;
    }

    return 0;
}