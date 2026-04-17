#include <iostream>
#include "Fixed.hpp"

int	main(void)
{
	std::cout << "=== Subject test ===" << std::endl;
	Fixed	a;
	Fixed const	b(Fixed(5.05f) * Fixed(2));

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;
	std::cout << b << std::endl;
	std::cout << Fixed::max(a, b) << std::endl;

	std::cout << "\n=== Extra checks ===" << std::endl;
	Fixed	x(10.5f);
	Fixed	y(2);
	Fixed	neg(-3.75f);
	Fixed	tiny(0.00390625f);

	std::cout << "x > y: " << (x > y) << std::endl;
	std::cout << "x < y: " << (x < y) << std::endl;
	std::cout << "x >= y: " << (x >= y) << std::endl;
	std::cout << "x <= y: " << (x <= y) << std::endl;
	std::cout << "x == y: " << (x == y) << std::endl;
	std::cout << "x != y: " << (x != y) << std::endl;

	std::cout << "x + y = " << (x + y) << std::endl;
	std::cout << "x - y = " << (x - y) << std::endl;
	std::cout << "x * y = " << (x * y) << std::endl;
	std::cout << "x / y = " << (x / y) << std::endl;

	std::cout << "neg = " << neg << std::endl;
	std::cout << "tiny = " << tiny << std::endl;
	std::cout << "neg + tiny = " << (neg + tiny) << std::endl;

	std::cout << "pre --x: " << --x << std::endl;
	std::cout << "post x--: " << x-- << std::endl;
	std::cout << "x now: " << x << std::endl;

	const Fixed	c1(4.25f);
	const Fixed	c2(4.5f);
	std::cout << "const min(c1, c2) = " << Fixed::min(c1, c2) << std::endl;
	std::cout << "const max(c1, c2) = " << Fixed::max(c1, c2) << std::endl;

	Fixed	zero;
	std::cout << "x / zero = " << (x / zero) << std::endl;

	return (0);
}
