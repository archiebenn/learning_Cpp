// using vectors in C++ - page 71  
// vectors are like arrays but can grow/shrink so don't need to define how many elements you need as you do with std::array
// therefore vectors are generally more flexible and good to start with over arrays overall  
// you can change array's elements, but never its size. vector you can change both

// here, insert and push_back are used to add elements to a vector, but differently
// insert allows position and value to be added
// while push_back to 'pushes the element to the back' so no position defined  
// both commonly used. push_back is simpler but less powerful

#include <iostream>
#include <vector>

void vector_experiment(){

    // first vector
    std::vector numbers{0,1};
    std::cout << "Original Vector: ";

    for(const auto number:numbers){
        std::cout << number << ",";
    }
    std::cout << "\n";

    // pg. 72 - push_back() function to add an element to vector
    // adds to END of vector only  
    numbers.push_back(-123);
    std::cout << "Vector after push_back: ";

    for(const auto number:numbers){
        std::cout << number << ",";
    }
    std::cout << '\n';
}

// inserting an element somewhere specific in a vector
void vector_insert(){

    // initialise vector with 0 and 1
    std::vector numbers{0,1};

    // use insert and .begin() to add to start...
    numbers.insert(numbers.begin(), -123);
    numbers.insert(numbers.end(), 9001);     // ...vectors also have a .end() function 

    // using increment operation ++ to add element to second position
    auto iterator = numbers.begin();
    numbers.insert(++iterator, 56); 

    // you can also just add to the interator to add into any position
    auto iterator2 = numbers.begin() + 3; // e.g into 4th pos  
    numbers.insert(iterator2, 986);

    std::cout << "\nVector with added start, middle, and end elements: ";

    for (const auto element:numbers){
        std::cout  << element << ",";
    }
    std::cout << '\n';

}

int main(){
    vector_experiment();
    vector_insert();
}