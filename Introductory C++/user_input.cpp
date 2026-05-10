#include <iostream>

// cout << (insertion operator)
// cin  >> (extraction operator)

int main ()
{
   std::string name;
   std::cout << "whats your full name ";
   std::getline(std::cin ,  name); // to accept string inclusive of spaces

    std::cout << "Hello " << name;
    
    
    
    return 0;
}