// looking into adding to a vector and how capacity works/new memory allocation  
// also erasing elements from vectors using erase  
// page 77  

/*
will see the capacity increase as more are added 
this is because when the vector fills up and you try to add more, the std::vector does this:
    allocates more space elsewhere
    copies value
    then adds new value(s)  
so will end up with greater capacity

C++ doesn't dictate how much capacity initially, or how many more to add when needed, but vectors tend to double in size

*/ 

#include <iostream>
#include <vector>

// erasing elements from a vector
void remove_from_vector(){

    std::cout << "\nremove_vector() function:\n";

    // vector of 9 elements -> capacity = 9
    std::vector<double> numbers1{1,2,88,24,223,8,9,12,11};
    std::cout<< "Vector starts at: ";

    for (const auto number:numbers1){
        std::cout << number << ",";
    }

    std::cout << "\n";
    std::cout << "Capacity for " << numbers1.capacity() << " values.\n"; // 9

    // erase begin/first element
    // erase works on iterators, not on elements hence .begin() +n etc. syntax
    numbers1.erase(numbers1.begin());
    // erasing 6th, 7th, 8th elements (reduces so 4 can remain the same)
    numbers1.erase(numbers1.begin() + 4);
    numbers1.erase(numbers1.begin() + 4);
    numbers1.erase(numbers1.begin() + 4);

    std::cout<< "Vector is now: ";

    for (const auto number:numbers1){
        std::cout << number << ",";
    }

    std::cout << "\n";

    // even after removing 4 elements, capacity remains as it was at the start
    std::cout << "After removing 4, still has capacity for " << numbers1.capacity() << " values.\n"; // still 9

    // to reclaim the capacity back to fit the vector, can use shrink_to_fit()
    numbers1.shrink_to_fit();
    std::cout << "After shrink_to_fit(): capacity for " << numbers1.capacity() << " values.\n"; // drops to 
}

int main(){

    std::vector<double> numbers{1, 0.23, 478, 23};

    // check capacity of the vector
    std::cout << "Space for " << numbers.capacity() << "\n"; // space for 4

    // push back a few values
    numbers.push_back(-123);
    numbers.push_back(23);

    // now re-print
    std::cout << "And now there is space for " << numbers.capacity() << "\n"; // space for 8 (capacity doubled)

    // few more
    numbers.push_back(-123);
    numbers.push_back(23);
    numbers.push_back(-123);
    numbers.push_back(23);
    numbers.push_back(-123);
    numbers.push_back(23);

    std::cout << "And now there is space for " << numbers.capacity() << "\n"; // space for 16 (and doubled again)

    // erase function
    remove_from_vector();

}