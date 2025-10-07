#include "rungame.h"
#include "Bieuthuc.h"
#include "BieuthucPT.h"
#include "BieuthucPS.h"
#include <ctime>
using namespace std;
void Game::rungame()
{
	srand(time(0));
	float tl;
	level = 1, score = 0;
	cout << "Nhap n: ";cin >> n;

	while (level <= 5) {
		int sai = 0;
		cout << "Level: " << level << endl; // hien thi cap do kho
		for (int i = 0; i < n;i++) {
			BieuthucPS bt(level); // sinh ngau nhien tung cau hoi theo level
			cout << bt << endl;

			cout << "Dap an cua ban:";cin >> tl;
			if (bt.kiemtra(tl)) {
				++score;
				cout << "Dap an Dung!. Diem hien tai la: " << score << endl;
			}
			else {
				++sai;
				if (score > 0) --score;
				cout << "Dap an Sai!. Diem hien tai la: " << score << endl;
			}
		}
		cout << endl;
		if (sai > 0) { // giam level neu sai
			if (level > 1) {
				--level;
				cout << ":( Ban da bi giam level! :(" << endl;
			}
			else break;
		}
		else if (sai == 0) { // tang level neu dung
			if (level < 5) {
				++level;
				cout << ":) Ban da duoc tang level :)" << endl;
			}
			else if (level == 5) break;
		}
	}
	cout << "Tong diem cua ban dat duoc la: " << score << endl;
}
