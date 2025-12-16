#include <iostream>
 
int main() {
   int   height, width;
 std::cout << "Enter number of rows: ";
 std:: cin >> height;
std::cout << "Enter number of columns: ";
std::cin  >> width;
int number = 1;
for (int i = 0; i < height; i++) {
if (i % 2 == 0) {
for (int j = 0; j < width; j++) {
std::cout << number << " ";
number++;
}
} else {
int temp = number + width -1;
for (int j = 0; j < width; j++) {
std::cout << temp << " ";
temp--;
}
number += width;
}

std::cout << '\n';
}
return 0;
 
}

