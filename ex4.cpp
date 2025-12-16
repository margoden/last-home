#include <iostream>
 
  int main() {
  int n;
std::cout << "Enter the length of the diamond: ";
std::cin >> n;

int middle = n / 2;
for (int i = 0; i <= middle; i++) {
for (int j = 0; j < middle - i; j++) {
std::cout<< " ";
} 
for (int j = 0; j < 2 * i + 1; j++){
std::cout << "*";
}
std::cout << '\n';
}
for (int i = middle - 1; i >= 0; i--){
for (int j = 0; j < middle - i; j++){
std::cout << " ";
}
for (int j = 0; j < 2 * i + 1; j++) {
std::cout << "*";
}
std::cout << '\n';
}
return 0;
}


