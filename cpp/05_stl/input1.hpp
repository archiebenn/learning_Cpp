// first use of header files in this book
// also goes over some pre-processing stuff like #include, #pragma, #ifndef etc.  
// pg. 84  
// will declare the get_number() function here  

// declaring a function's signature is just saying that is exists somewhere  
// i.e. a promise to the compiler that a definition exists somewhere in one of the source files  

// NEW
// '#pragma once' from the pragma directive/statement  
// stops the SAME header file being processed more than once  
#pragma once // modern C++ for guarding against multiple inclusions - good practice

#include <string>
#include <expected>
#include <istream>

// NEW - user defined namespaces
// can make functions inside your own namespace - like a python module  
namespace stock_prices
{
    // declare get_number within the namespace stock_prices
    std::expected<double, std::string> get_number(std::istream &user_input);

}

