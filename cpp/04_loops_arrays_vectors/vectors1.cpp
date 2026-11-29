// using vectors in C++ - page 71  
// vectors are like arrays but can grow/shrink so don't need to define how many elements you need as you do with std::array
// therefore vectors are generally more flexible and good to start with over arrays overall  

#include <iostream>
#include <vector>

void vector_experiment(){

    // first vector
    std::vector numbers{0,1};
    std::cout << "Vector: ";

    for(const auto number:numbers){
        std::cout << number << ",";
    }
    std::cout << "\n";
}

// CONTINUE PAGE 72

int main(){
    vector_experiment();
}