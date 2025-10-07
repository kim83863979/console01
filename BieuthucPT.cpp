#include "BieuthucPT.h"

BieuthucPT::BieuthucPT(int level) :Bieuthuc(level)
{
	// SINH TOÁN HẠNG
	if (level <= 3) {
		c = myrandom(1, 10);
		d = myrandom(1, 10);
	}
	else {
		c = myrandom(10, 100);
		d = myrandom(10, 100);
	}
	// SINH TOÁN TỬ
	char pt[] = { '+', '-', '*' };
	if (level == 1) { pheptoan1 = pt[0]; pheptoan2 = pt[1]; }
	else if (level == 2 || level == 4) { pheptoan1 = pt[myrandom(0, 1)];pheptoan2 = pt[myrandom(0, 1)]; }
	else if (level == 3 || level == 5) { pheptoan1 = pt[myrandom(0, 2)];pheptoan2 = pt[myrandom(0, 2)]; }
}

bool BieuthucPT::kiemtra(float traloi)
{
	return abs(traloi - giatri()) < 0.0000000001;
}

float BieuthucPT::giatri()
{
	float gt0 = Bieuthuc::giatri();// giá trị phép toán của a và b
	float gt1;

	switch (pheptoan1) { // giá trị phép toán của c và d
	case '+':
		gt1 = c + d;break;
	case '-':
		gt1 = c - d;break;
	case '*':
		gt1 = c * d;break;
	}

	switch (pheptoan2) { // giá trị cho tất cả phép toán
	case '+':
		return gt0 + gt1; break;
	case '-':
		return gt0 - gt1;break;
	case '*':
		return gt0 * gt1;break;
	}
	return 0;
}

ostream& operator<<(ostream& out, BieuthucPT bt)
{
	//(a#b) # (c#d)
	out << "(" << bt.a << bt.pheptoan << bt.b << ")" << bt.pheptoan2
		<< "(" << bt.c << bt.pheptoan1 << bt.d << ")";
	return out;
}