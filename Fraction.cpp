#include "Fraction.h"
#include <cstdlib>

Fraction::Fraction()
{
	numerator = 0;
	denominator = 1;
}

Fraction::Fraction(int num, int den)
{
	if (den == 0) {
		numerator = 0;
		denominator = 1;
	}
	else {
		numerator = num;
		denominator = den;
	}
}

Fraction::Fraction(int random) {
	numerator = rand() % random + 1;
	do {
		denominator = rand() % random + 1;
	} while (denominator == 0);
}

ostream& operator<<(ostream& out, const Fraction& f)
{
	out << f.numerator << "/" << f.denominator;
	return out;
}
