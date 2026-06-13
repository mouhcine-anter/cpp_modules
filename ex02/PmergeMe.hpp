#include <string>
#include <stdlib.h>
#include <iostream>
#include <vector>
#include <deque> 
#include <sys/time.h>

class PmergeMe
{
    public :
        PmergeMe();
        PmergeMe &operator=(const PmergeMe &obj);
        PmergeMe(const PmergeMe &obj);
        ~PmergeMe();
        std::vector<int> ftVparse(int ac, char **av);
        void ftDparse(int ac, char **av);
        std::vector<int> ftVsort( std::vector<int> store);
        std::deque<int> ftDsort( std::deque<int> store);
        void ftValidate(const char *str);
};
