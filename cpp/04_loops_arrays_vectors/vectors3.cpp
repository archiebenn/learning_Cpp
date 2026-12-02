// looking into adding to a vector and how capacity works/new memory allocation  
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


}