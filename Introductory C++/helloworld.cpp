#include <iostream>
#include <vector>

//int main(){

    //this is a comment

    /* 
    this is a multiline comment
    */

   /*
   std ::cout << "I like pizza!" << std::endl;
   std ::cout << "Its really good!" << std::endl;
   return 0; 
   */

   /*
   int x=5;
   int y=6;
   int sum = x+y;

   std::cout << x << '\n' ;
    std::cout << y << '\n';
    std::cout << sum << '\n';
*/

//namespace: provides a solution for preventing name conflicts in large
//           projects. Each entity needs a unique name. A namepsace allows 
//           for identically named entities as long as the namespaces are different.

//typedef: reserved keyword used to create additional name (alias) for another
//         data type. New identifier for an existing type, helps with readability 
//         and reduces typos, better to use 'using' works better with templates

//example 
 typedef std::vector<std::pair<std::string, int>> pairlist_t; //here pairlist_t is the alias to avoid writing this long data type again
 typedef std::string text_t;
 using number_t = int;
 int main(){

    pairlist_t pairlist;
    //variable created directly. 
    text_t FirstName = "Aviraj";
    number_t age = 20;
    std::cout << FirstName << "\n";
    std::cout << age;

 }

















