#include <iostream>
#include <string>

int main() {
    std::string s;
    std::cout << "Enter a string: ";
    std::cin >> s;

    int n = s.length();

    // Length must be odd
    if (n % 2 == 0) {
        std::cout << "Not an ice cream sandwich" << std::endl;
        return 0;
    }

    int mid = n / 2;
    char edge = s[0];
    char middle = s[mid];

    // Middle must be different from edges
    if (edge == middle) {
        std::cout << "Not an ice cream sandwich" << std::endl;
        return 0;
    }

    // Check left and right sides
    for (int i = 0; i < mid; i++) {
        if (s[i] != edge || s[n - 1 - i] != edge) {
            std::cout << "Not an ice cream sandwich" << std::endl;
            return 0;
        }
    }

    std::cout << "Ice cream sandwich" << std::endl;
    return 0;
}
