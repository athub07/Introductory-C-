#include <iostream>
#include <ctime>
using namespace std;
// pseudo random number generator

int main (){

    srand(time(NULL));

 // int num = rand();         //by default it generates 0 to 32,767
    int num = rand() % 6 + 1; // this ensures we get number 1-6 only and +1 to avoid zero;
    cout << num;  //if rolling two dice, repeat above line and give another output





    return 0;
}