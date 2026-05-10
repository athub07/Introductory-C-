#include <iostream>
#include <cstdlib>   // for rand() and srand()
#include <ctime>     // for time()

int main() {

    int num;
    int guess;
    int tries = 0;   // initialize

    srand(time(NULL));

    num = (rand() % 10) + 1;

    std::cout << "******* NUMBER GUESSING GAME ********\n";

    do {
        std::cout << "Enter a guess between (1-10): ";
        std::cin >> guess;

        tries++;

        if (guess > num) {
            std::cout << "Too high!\n";
        }
        else if (guess < num) {
            std::cout << "Too low!\n";
        }
        else {
            std::cout << "YOU GOT IT!!! in "
                      << tries
                      << " tries\n";
        }

    } while (guess != num);

    std::cout << "****** GAME OVER ******\n";

    return 0;
}