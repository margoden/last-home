#include <iostream>
#include <cmath>
int main() {
     double a, b, c;
std::cout << "Enter a: ";
std::cin >> a;
std::cout <<" Enter b: ";
std::cin >> b;
std::cout << "Enter c: ";
std::cin >> c;
if (a == 0) {
std::cout << "False" << std::endl;
return 0;
}
double D = b * b - 4 * a * c;
if (D > 0) {
 double x1 = (-b + std::sqrt(D)) / (2 * a);
 double x2 = (-b - std::sqrt(D)) / (2 * a);
std::cout << "Two x" << std::endl;
std::cout << "x1= " << x1 << std::endl;
std::cout << "x2= " << x2 << std::endl;
}
else if (D == 0) {
 double x = -b / (2 * a);
 std:: cout <<  "One x" << x << std::endl;
}
else {
std::cout << "not have x" << std::endl;
}
return 0;
}
