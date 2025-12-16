#include <iostream>
#include <cmath>
int main(){
double v, alpha_deg;
std::cout << "Enter V:";
std::cin >> v;
std::cout << "Enter gradus:";
std::cin >>alpha_deg;
 const double g = 9.81;
double alpha_rad  = alpha_deg * M_PI / 180.0;
double R = (v * v * std::sin(2 * alpha_rad)) / g;
std::cout << " Distance (range): " << R  << " meters " << std::endl;
return 0;
}

