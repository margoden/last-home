#include <iostream>
#include <string>
int main()
{ 
   std::string text;
   std::cout << "Enter a string: ";
   std::getline( std::cin, text);
   std::cout << "Length of the string: " << text.length() << std::endl;

   return 0;
}
