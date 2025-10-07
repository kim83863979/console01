#pragma once
#include <iostream>
using namespace std;
using namespace std;
class Fraction
{
public:
	// Tu so
	int numerator;
	// Mau so
	int denominator;
public:
	Fraction();
	Fraction(int num, int den);
	Fraction(int random);
	friend ostream& operator<<(ostream& out, const Fraction& f);
};
