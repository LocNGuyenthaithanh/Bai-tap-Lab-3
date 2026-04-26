#include "cDaGiac.h"
#include <iostream>
int main() {
    cDaGiac dg;

    dg.Nhap();
    dg.Xuat();

    cout << "Chu vi: " << dg.ChuVi() << endl;
    cout << "Dien tich: " << dg.DienTich() << endl;

    cout << "\nTinh tien (1,1):\n";
    dg.TinhTien(1,1);
    dg.Xuat();

    cout << "\nQuay 90 do:\n";
    dg.Quay(90);
    dg.Xuat();

    cout << "\nPhong to 2 lan:\n";
    dg.PhongTo(2);
    dg.Xuat();

    cout << "\nThu nho 2 lan:\n";
    dg.ThuNho(2);
    dg.Xuat();

    return 0;
}
