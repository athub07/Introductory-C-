#include <iostream>
// more at https://cplusplus.com/reference/string/string/

// .length() = gives the length of any string
// .empty() = checks if string is empty
// .clear() = clears up a string completely
// .append() = to append a string
// .at(index) = gives the character in the string at specified index
// .insert(index, " ") = inserts something at specified index
// .find( ) = to find anything within a string
// .erase(begininng index, ending index)  = as said

int main ()
{
    std::string name;
    std::string email;

    std::cout << "Enter your name ";
    std::getline(std::cin, name);

    if(name.length() > 12){
        std::cout << "Your name can't be over 12 characters ";
    }

    else{
        std::cout << "Welcome " << name << "\n";
    }

    email = name.append("@gmail.com");
    std::cout << "Your email address is: " << email;






    return 0;
}