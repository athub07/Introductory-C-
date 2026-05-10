#include <iostream>
#include <cmath>

int main () {
    int temp;
    int tempf;
    std::cout << "Enter Temperature in Celsius: \n";
    std::cin >> temp;

    tempf = (temp*1.8) + 32;
    std::cout << "The temperature in Fahrehnheit is: " << tempf << "F";
}