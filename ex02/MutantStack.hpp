#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <string>
#include <iostream>
#include <stack>
#include <deque>

template <typename T>

class MutantStack : public std::stack<T>
{
    public :
        MutantStack();
        ~MutantStack();
        MutantStack(const MutantStack &obj);
        MutantStack &operator=(const MutantStack &obj);

        typedef typename std::deque<T>::iterator iterator;
        typedef typename std::deque<T>::const_iterator const_iterator;
        iterator begin();
        iterator end();

        const_iterator begin() const;
        const_iterator end() const;
};

#include "MutantStack.tpp"

#endif