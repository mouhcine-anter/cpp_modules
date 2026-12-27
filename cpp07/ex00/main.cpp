#include "whatever.hpp"

int main( void ) 
{
    std::string d = "chaine2";
    std::string c = "chaine1";
    ::swap(c, d);
    std::cout << "c = " << c << ", d = " << d << std::endl;
    std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;
    std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;

    int b = 3;
    int a = 2;
    ::swap( a, b );
    std::cout << "a = " << a << ", b = " << b << std::endl;
    std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
    std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
    return 0;
}