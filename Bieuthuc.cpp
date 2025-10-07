#include "Bieuthuc.h"
#include <cstdlib>   

int Bieuthuc::myrandom(int x, int y)
{
	return x + rand() % (y - x + 1);
}
Bieuthuc::Bieuthuc(int level)
{
	// SINH TOÁN HẠNG
	if (level <= 3) {
		a = myrandom(1, 10);
		b = myrandom(1, 10);
	}
	else {
		a = myrandom(10, 100);
		b = myrandom(10, 100);
	}

	// SINH TOÁN TỬ
	char oop[] = { '+', '-', '*' };
	if (level == 1) pheptoan = oop[0];
	else if (level == 2 || level == 4) pheptoan = oop[myrandom(0, 1)];
	else if (level == 3 || level == 5) pheptoan = oop[myrandom(0, 2)];
}

bool Bieuthuc::kiemtra(float traloi)
{
	return abs(traloi - giatri()) < 0.0000000001;
}

float Bieuthuc::giatri()
{
	int gt0;
	// DÙNG SWITCH CHO + - *
	switch (pheptoan) {
	case '+':
		gt0 = a + b;break;
	case '-':
		gt0 = a - b;break;
	case '*':
		gt0 = a * b;break;
	}
	return gt0;
}

ostream& operator<<(ostream& out, Bieuthuc bt)
{
	out << bt.a << bt.pheptoan << bt.b;
	return out;
}