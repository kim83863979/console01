#pragma once
#include "Bieuthuc.h"
#include <iostream>
using namespace std;

class BieuthucNhan :public Bieuthuc {
public:
	BieuthucNhan(int level);
	float giatri();
};
