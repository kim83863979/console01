#include <iostream>
#include "BieuthucCong.h"
using namespace std;

BieuthucCong::BieuthucCong(int level) :Bieuthuc(level)
{
	pheptoan = '+';
}

float BieuthucCong::giatri()
{
	return a + b;
}