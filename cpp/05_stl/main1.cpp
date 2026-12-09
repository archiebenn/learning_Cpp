// main1.cpp - main source file pulling together the header and function  

#include <iostream>
#include <vector>

#include "input1.hpp"

// new function which uses get_number and input
std::vector<double> get_prices(std::istream &input_stream){

    std::cout << "Please enter some numbers:\n> ";
    std::vector<double> numbers{}; // create empty doubles vector

    auto number = stock_prices::get_number(input_stream); // uses namespace to call get_number
    while (number.has_value()){
        numbers.push_back(number.value()); // add number to vector 
        std::cout << "> ";
        number = stock_prices::get_number(input_stream);
    }
    
    std::cout << "Final vector:\n";
    for (const auto element:numbers){
        std::cout  << element << ",";
    }
    return numbers; // returns the std::vector<double>
}

int main(){
    get_prices(std::cin); // pass in std::cin to get_prices
}

// NEW
// when building this, need to include BOTH .cpp source files as get_prices reliesn on get_number which is defined in input1.cpp
// so compile as: clang++ -Wall -std=c++23 main1.cpp input1.cpp -o main1
// this is known as linking source files (uses linker)