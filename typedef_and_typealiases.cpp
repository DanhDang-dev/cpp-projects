#include <iostream>
#include <vector>

    /* typedef = reserved keywords used to create additional name (alias) for another data type.
    New identifier for an existing type 
    Helps w/ readability and reduce typos
    Replaced w/ "using"
*/
    
    typedef std::vector<std::pair<std::string, int>> pairlist_t; 
    typedef std::string text_t;
    typedef int number_t;
    using weather = std::string;

int main(){

    pairlist_t ds;

    text_t firstname = "Danh";
    text_t lastname = " Dang";
    number_t age = 18;
    weather today = "Today is sunny";

    std::cout << firstname ;
    std::cout << lastname << '\n'; 
    std::cout << age << std::endl;
    std::cout << today;

return 0;
}