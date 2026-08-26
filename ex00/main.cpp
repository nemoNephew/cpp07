#include "whatever.hpp"


int	main(void)
{
	int	a;
	int	b;

	a = 2;
	b = 3;
	::swap(a, b);
	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "min( a, b ) = " << ::min(a, b) << std::endl;
	std::cout << "max( a, b ) = " << ::max(a, b) << std::endl;
	std::string c = "chaine1";
	std::string d = "chaine2";
	::swap(c, d);
	std::cout << "c = " << c << ", d = " << d << std::endl;
	std::cout << "min( c, d ) = " << ::min(c, d) << std::endl;
	std::cout << "max( c, d ) = " << ::max(c, d) << std::endl;
	return (0);
}

// int main() {
//     std::string a = "achraf";
//     std::string l = "laaaaa";
//     std::cout << a + "\n" + l << std::endl;
//     ::swap(a, l);
//     std::cout << a + "\n" + l << std::endl;
//     int i1 = 553; int i2 = 12;
//     int i = ::max(i1, i2);
//     std::cout << i << std::endl;
//     return (0);
// }