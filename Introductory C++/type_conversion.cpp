#include<iostream>

int main()
{

    // type conversion = conversion of a value from one data type to another
    //                   implicit = automatic
    //                   explicit = precede value with new data type

    //explicit
    double x = (int) 3.14 ; 
    std::cout << x << "\n";

    //implicit
    char y = 100;
    std::cout << y;
    return 0;
}