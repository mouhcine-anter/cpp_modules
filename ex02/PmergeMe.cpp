#include "PmergeMe.hpp"

PmergeMe::PmergeMe()
{}

PmergeMe &PmergeMe::operator=(const PmergeMe &obj)
{
    if(this != &obj)
    {
        (void)obj;
    }
    return *this;
}

PmergeMe::PmergeMe(const PmergeMe &obj)
{
    *this = obj;
}

PmergeMe::~PmergeMe()
{}

void PmergeMe::ftValidate(const char *str)
{
    int i = 0;

    if(str[0] == '-')
        throw std::exception();

    while(str[i])
    {
        if(!isdigit(str[i]))
            throw std::exception();
        i++;
    }

    long n = std::atol(str);
    if(n > 2147483647)
        throw std::exception();
}

std::vector<int> PmergeMe::ftVparse(int ac, char **av)
{   
    int i;
    std::vector<int> store;

    i = 1;
    while(i < ac)
    {   
        if(av[i] && !av[i][0])
        {
            i++;
            continue;
        }
        store.push_back(std::atoi(av[i]));
        i++;
    }
    std::vector<int> v = ftVsort(store);
    return v;
}

std::vector<size_t> ftVjacobsthal(size_t n)
{
    std::vector<size_t> j;
    j.push_back(0);
    j.push_back(1);
    while (j.back() < n)
        j.push_back(j[j.size()-1] + 2 * j[j.size()-2]);
    return j;
}

std::vector<size_t> ftVinsertOrder(size_t n)
{
    std::vector<size_t> order;
    std::vector<size_t> j = ftVjacobsthal(n);

    order.push_back(0);

    for (size_t k = 3; k < j.size(); k++)
    {
        size_t start = j[k] - 1;
        size_t end   = j[k-1];

        if (start >= n)
            start = n - 1;

        for (size_t idx = start; idx >= end ; idx--)
            order.push_back(idx);
    }
    return order;
}

std::vector<int> PmergeMe::ftVsort( std::vector<int> store)
{
    int strogler;
    bool isOdd = false;   
    int save;
    int cmpt;
    std::vector<std::pair<int, int> > pairs;
    
    if(store.size() <= 1)
        return store;
    if((store.size())%2)
    {
        isOdd = 1;
        cmpt = store.size() - 1;
        strogler = store[cmpt];
    }
    if(isOdd)
        cmpt = store.size() - 1;
    else
        cmpt = store.size();
    cmpt  = cmpt / 2;
    save = cmpt;
    for(size_t i = 0; i < store.size(); i+=2)
    {
        int first;
        int second;
        if(!cmpt)
            break;
        if(store[i] > store[i + 1])
        {
            first = store[i];
            second = store[i + 1];
        }
        else
        {
            first = store[i + 1];
            second = store[i];
        }
        pairs.push_back(std::pair<int, int>(first, second));
        cmpt--;
    }
    std::vector<int> win;


    for(int i = 0; i < save; i++)
    {
        win.push_back(pairs[i].first);
    }
    
    std::vector<int> result = ftVsort(win);

    std::vector<size_t> order = ftVinsertOrder(pairs.size());

    for (size_t i = 0; i < order.size(); i++)
    {
        size_t idx = order[i];

        std::vector<int>::iterator upper = std::find(result.begin(), result.end(), pairs[idx].first);

        std::vector<int>::iterator pos = std::lower_bound(result.begin(), upper, pairs[idx].second);

        result.insert(pos, pairs[idx].second);
    }

    if(isOdd)
    {
        std::vector<int>::iterator pos = std::lower_bound(result.begin(), result.end(), strogler);
        result.insert(pos, strogler);
    }
    return result;
}

std::deque<size_t> ftDjacobsthal(size_t n)
{
    std::deque<size_t> j;
    j.push_back(0);
    j.push_back(1);
    while (j.back() < n)
        j.push_back(j[j.size()-1] + 2 * j[j.size()-2]);
    return j;
}

std::deque<size_t> ftDinsertOrder(size_t n)
{
    std::deque<size_t> order;
    std::deque<size_t> j = ftDjacobsthal(n);

    order.push_back(0);

    for (size_t k = 3; k < j.size(); k++)
    {
        size_t start = j[k] - 1;
        size_t end   = j[k-1];

        if (start >= n)
            start = n - 1;

        for (size_t idx = start; idx >= end ; idx--)
        {
            order.push_back(idx);
        }
    }
    return order;
}

void PmergeMe::ftDparse(int ac, char **av)
{   
    int i;
    std::deque<int> store;

    i = 1;
    while(i < ac)
    {   
        store.push_back(std::atoi(av[i]));
        i++;
    }
    ftDsort(store);
}

std::deque<int> PmergeMe::ftDsort( std::deque<int> store)
{
    int strogler;
    bool isOdd = false;
    int save;
    int cmpt;
    std::deque<std::pair<int, int> > pairs;
    
    if(store.size() <= 1)
        return store;
    if((store.size())%2)
    {
        isOdd = 1;
        cmpt = store.size() - 1;
        strogler = store[cmpt];
    }
    if(isOdd)
        cmpt = store.size() - 1;
    else
        cmpt = store.size();
    cmpt  = cmpt / 2;
    save = cmpt;
    for(size_t i = 0; i < store.size(); i+=2)
    {
        int first;
        int second;
        if(!cmpt)
            break;
        if(store[i] > store[i + 1])
        {
            first = store[i];
            second = store[i + 1];
        }
        else
        {
            first = store[i + 1];
            second = store[i];
        }
        pairs.push_back(std::pair<int, int>(first, second));
        cmpt--;
    }
    std::deque<int> win;

    for(int i = 0; i < save; i++)
    {
        win.push_back(pairs[i].first);
    }
    
    std::deque<int> result = ftDsort(win);



    std::deque<size_t> order = ftDinsertOrder(pairs.size());
    for (size_t i = 0; i < order.size(); i++)
    {
        size_t idx = order[i];

        std::deque<int>::iterator upper = std::find(result.begin(), result.end(), pairs[idx].first);

        std::deque<int>::iterator pos = std::lower_bound(result.begin(), upper, pairs[idx].second);

        result.insert(pos, pairs[idx].second);
    }

    if(isOdd)
    {
        std::deque<int>::iterator pos = std::lower_bound(result.begin(), result.end(), strogler);
        result.insert(pos, strogler);
    }
    return result;
}