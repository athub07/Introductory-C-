#include <iostream>
#include <ctime>

// events happen which correspond to a number generated randomly
// assign each event a number and switch cases 

int main ()
{
    srand(time(0));
    int randNum = rand() % 5 + 1;

    switch(randNum){
        case 1: std::cout << "You won a bumper sticker! \n";
                break;
        case 2: std::cout << "You won a keychain! \n";
                break;
        case 3: std::cout << "You won a air freshner! \n";
                break;
        case 4: std::cout << "You won two movie tickets! \n";
                break;
        case 5: std::cout << "You won a concert Ticket! \n";
                break;

    }








    return 0;
}