#include "Dethi.h"

Dethi::Dethi(int n1, int n2, int n3, int level) {
    for (int i = 0; i < n1; ++i) {
        BieuthucCong bt(level);
        ds.push_back(bt);
    }
    for (int i = 0; i < n2; ++i) {
        BieuthucTru bt(level);
        ds.push_back(bt);
    }
    for (int i = 0; i < n3; ++i) {
        BieuthucNhan bt(level);
        ds.push_back(bt);
    }
}

void Dethi::xuat(ostream& output) {
    for (int i = 0; i < ds.size(); ++i) {
        output << ds[i] << endl;
    }
}

int Dethi::danhgia(istream& input) {
    int dung = 0;
    float traloi;
    for (size_t i = 0; i < ds.size(); ++i) {
        input >> traloi;
        if (ds[i].kiemtra(traloi))
            ++dung;
    }
    return dung;
}