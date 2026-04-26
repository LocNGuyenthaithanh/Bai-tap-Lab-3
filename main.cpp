#include "cTamGiac.h"
#include <iostream>
using namespace std;

int main() {
    cTamGiac tg;

    tg.Nhap();

    if (!tg.KiemTra()) {
        cout << "Khong phai tam giac hop le!\n";
        return 0;
    }

    tg.Xuat();
    cout << "Chu vi: " << tg.ChuVi() << endl;
    cout << "Dien tich: " << tg.DienTich() << endl;

    tg.LoaiTamGiac();

    tg.TinhTien(1, 2);
    cout << "Sau tinh tien:\n";
    tg.Xuat();

    tg.Quay(90);
    cout << "Sau quay 90 do:\n";
    tg.Xuat();

    tg.PhongTo(2);
    cout << "Sau phong to x2:\n";
    tg.Xuat();

    return 0;
}
