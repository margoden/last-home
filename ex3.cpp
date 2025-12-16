#include <iostream>
int main()
{
 int width = 8;
 int height = 4;
 for (int i = 0; i < height; i++){
     for(int j = 0; j < width; j++){
        std::cout << "*";
          }
       std::cout << '\n';
}

return 0;
}
