// main source file for the input1.hpp header  
// defining the declared get_number function in header file  

// <limits> was not in declaration in header - even though function needs it doesn't need to be there if not used in the header
// other includes (string, istream, and expected) are already in header so no need to add again
#include <limits>

#include "input1.hpp" // including my header

// CONTINUE PAGE 87
// as get_number is declared in a namespace (stock_prices), need to also define in the same namespace
// open with the namespace as in input1.hpp
namespace stock_prices{

    std::expected<double, std::string> get_number(std::istream &user_input){

        // initialise and parse stream to number
        double number{};
        user_input >> number;

        // parse successful - user_input flags change to show this
        if(user_input){
            return number;
            // exits
        }
        // clear up stream errors + mop up unused input if non-numeric (as now calling this function in a loop)
        user_input.clear();
        user_input.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        // unexpected string if fails
        
        return std::unexpected{"That's not a number dude\n"};
    }
}

// now i have a header with the declaration, and this file with the function definition
// so i can now use the function in any program i write, just include the header and add to the build instructions  