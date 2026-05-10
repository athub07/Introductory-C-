#include <iostream>

int main() {
    std::string name;

    while(name.empty()) { //code executes until name is entered

        std::cout << "Enter your name ";
        std::getline(std::cin, name);
    }


    std::cout << "Hello " << name;

}