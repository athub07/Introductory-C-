// do while loop: Do some block of code first,
//                then repeat again if condition is true
#include <iostream>

int main (){
    int number;

    do {
        std::cout << "Enter a positive number ";
        std::cin >> number;
    } while (number < 0);

    std::cout << "Your positive number is " << number;







    return 0;
}