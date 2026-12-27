#include "iter.hpp"

void int_foo(const int &var)
{
    std::cout << var << " ";}

void str_foo(char &var)
{
    var = '0';
}


int main()
{
    int arr[4] = {1 ,2 ,3 ,4};
    char str1[] = "hellow";
    
    iter(arr, 4 , int_foo);
    std::cout << std::endl;
    iter(str1, 6 , str_foo);

    std::cout << str1 << std::endl;

}