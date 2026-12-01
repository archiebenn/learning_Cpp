// page 75 - getting several numbers in a vector
// combines the classic get_number() into a vector  

#include <iostream>
#include <vector>
#include <limits>
#include <expected>

// re-doing get_number() again here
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

int main(){

    std::cout << "Enter some numbers:\n"; 

    // form empty vector of doubles
    std::vector<double> numbers{};

    auto number = get_number(std::cin); // auto as expected used so easier  

    // starts while loopo
    while (number.has_value()){

        numbers.push_back(number.value()); // adds to vector
        std::cout << "Got " << number.value() << " cheers dude!\n Enter another or any non-numeric to exit:\n";

        // resets number so while loop will continue if another double is typed
        number = get_number(std::cin);
    }
    // if parsing in get_number fails
    std::cout << number.error() << "\n";

    // now print out whatever the vectors elements are
    std::cout << "You entered: \n";
    for (const auto element:numbers){
        std::cout << element << ",";
    }
    std::cout << "\n";
}