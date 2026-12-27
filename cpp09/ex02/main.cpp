#include "PmergeMe.hpp"

int main(int ac, char **av)
{
    PmergeMe test;
    struct timeval start, end;
    
    if (ac == 1)
    {
       std::cerr << "Error" << std::endl;
        return 1;
    }
    try
    {
        for (int i = 1; i < ac; i++)
            test.ftValidate(av[i]);
        std::cout << "Before: ";
        for (int i = 1; i < ac ; i++)
        {
            std::cout << av[i] << " ";
        }
        std::cout << std::endl;
        gettimeofday(&start, NULL);
        std::vector<int> v =  test.ftVparse(ac, av);
        gettimeofday(&end, NULL);
        double vtime = (end.tv_sec - start.tv_sec) * 1000000.0
               + (end.tv_usec - start.tv_usec);

        gettimeofday(&start, NULL);
        test.ftDparse(ac, av);
        gettimeofday(&end, NULL);
        double dtime = (end.tv_sec - start.tv_sec) * 1000000.0 
               + (end.tv_usec - start.tv_usec);
        std::cout << "After: ";
        for (std::vector<int>::iterator it = v.begin(); it != v.end(); it++)
            std::cout << *it << " ";
        std::cout << std::endl;
        std::cout << "Time to process a range of " << ac - 1
          << " elements with std::vector : " << vtime << " us" << std::endl;
        std::cout << "Time to process a range of " << ac - 1 
          << " elements with std::deque  : " << dtime << " us" << std::endl;
    }
    catch(std::exception &e)
    {
        std::cerr << "Error" << std::endl;
        return 1;
    }
    return 0;
}