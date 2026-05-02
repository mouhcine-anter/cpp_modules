#include "MutantStack.hpp"

int main()
{
    std::cout << "the first test" << std::endl;
    MutantStack<int> test;
    test.push(5);

    for(int i = 0; i < 10 ; i++)
        test.push(i);
    
    std::cout << "TEST SIZE IS : "<<test.size() << std::endl;
    
    for(int i = 0; i < 10 ; i++)
    {
        std::cout << test.top() << std::endl;
        test.pop();
    }

    std::cout << "the second test" << std::endl;
    MutantStack<int> test2;
    for(int i = 0; i < 10 ; i++)
        test2.push(i);
    MutantStack<int>::const_iterator it = test2.begin();
    MutantStack<int>::const_iterator it2 = test2.end();
    
    
    while (it != it2)
    {
        std::cout << *it <<std::endl;
        it++;
    }
    return 0;
}