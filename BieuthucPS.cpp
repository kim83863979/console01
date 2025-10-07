#include "BieuthucPS.h"

BieuthucPS::BieuthucPS(int level) :Bieuthuc(level)
{
	// SINH 2 TOÁN HẠNG PHÂN SỐ a,b 
	if (level <= 3) {
		a = Fraction(10);
		b = Fraction(10);
	}
	else {
		a = Fraction(100);
		b = Fraction(100);
	}

	// SINH TOÁN TỬ 
	char oop[] = { '+', '-', '*' };
	if (level == 1) pheptoan = oop[0];
	else if (level == 2 || level == 4) pheptoan = oop[myrandom(0, 1)];
	else if (level == 3 || level == 5) pheptoan = oop[myrandom(0, 2)];
}

bool BieuthucPS::kiemtra(float traloi)
{
	return abs(traloi - giatri()) < 0.0000000001;
}

float BieuthucPS::giatri()
{
	float ps1 = (float)a.numerator / a.denominator;
	float ps2 = (float)b.numerator / b.denominator;
	switch (pheptoan) {
	case'+':
		return ps1 + ps2;
	case'-':
		return ps1 - ps2;
	case'*':
		return ps1 * ps2;
	}
	return 0;
}

ostream& operator<<(ostream& out, BieuthucPS bt)
{
	// TODO: insert return statement here
	out << bt.a << bt.pheptoan << bt.b;
	return out;
}