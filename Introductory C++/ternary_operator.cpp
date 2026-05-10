#include <iostream>

// shows how to use ternary operator
int main(){
    int marks ;

    std::cout << "Please enter marks";
    std::cin >> marks;

    marks >= 33 ? std::cout << "Passed!" : std::cout << "Failed!";

    return 0;

}