#include "cTamGiac.h"

#include <cmath>
#include <iostream>
using namespace std;

// ===== cDiem =====
cDiem::cDiem() {
    x = y = 0;
}

void cDiem::Nhap() {
    cin >> x >> y;
}

void cDiem::Xuat() const {
    cout << "(" << x << ", " << y << ")";
}

void cDiem::TinhTien(float dx, float dy) {
    x += dx;
    y += dy;
}

void cDiem::Quay(float goc) {
    float rad = goc * M_PI / 180;
    float nx = x * cos(rad) - y * sin(rad);
    float ny = x * sin(rad) + y * cos(rad);
    x = nx;
    y = ny;
}

void cDiem::PhongTo(float k) {
    x *= k;
    y *= k;
}

void cDiem::ThuNho(float k) {
    x /= k;
    y /= k;
}

// ===== cTamGiac =====
cTamGiac::cTamGiac() {}

cTamGiac::~cTamGiac() {}

float cTamGiac::DoDai(const cDiem &P, const cDiem &Q) const {
    return sqrt(pow(P.x - Q.x, 2) + pow(P.y - Q.y, 2));
}

void cTamGiac::Nhap() {
    cout << "Nhap A: "; A.Nhap();
    cout << "Nhap B: "; B.Nhap();
    cout << "Nhap C: "; C.Nhap();
}

void cTamGiac::Xuat() const {
    cout << "A = "; A.Xuat();
    cout << " B = "; B.Xuat();
    cout << " C = "; C.Xuat();
    cout << endl;
}
bool cTamGiac::KiemTraHopLe() const {
    float a = DoDai(A,B);
    float b = DoDai(B,C);
    float c = DoDai(C,A);

    return (a + b > c) && (a + c > b) && (b + c > a);
}
float cTamGiac::ChuVi() const {
    return DoDai(A,B) + DoDai(B,C) + DoDai(C,A);
}

float cTamGiac::DienTich() const {
    float a = DoDai(A,B);
    float b = DoDai(B,C);
    float c = DoDai(C,A);
    float p = (a + b + c) / 2;
    return sqrt(p * (p-a) * (p-b) * (p-c));
}

void cTamGiac::LoaiTamGiac() const {
    float a = DoDai(A,B);
    float b = DoDai(B,C);
    float c = DoDai(C,A);

    if (fabs(a - b) < 1e-6 && fabs(b - c) < 1e-6) {
        cout << "Tam giac deu\n";
    }
    else if (fabs(a*a + b*b - c*c) < 1e-6 ||
             fabs(a*a + c*c - b*b) < 1e-6 ||
             fabs(b*b + c*c - a*a) < 1e-6) {

        if (fabs(a - b) < 1e-6 ||
            fabs(b - c) < 1e-6 ||
            fabs(a - c) < 1e-6)
            cout << "Tam giac vuong can\n";
        else
            cout << "Tam giac vuong\n";
    }
    else if (fabs(a - b) < 1e-6 ||
             fabs(b - c) < 1e-6 ||
             fabs(a - c) < 1e-6) {
        cout << "Tam giac can\n";
    }
    else {
        cout << "Tam giac thuong\n";
    }
}

void cTamGiac::TinhTien(float dx, float dy) {
    A.TinhTien(dx, dy);
    B.TinhTien(dx, dy);
    C.TinhTien(dx, dy);
}

void cTamGiac::Quay(float goc) {
    A.Quay(goc);
    B.Quay(goc);
    C.Quay(goc);
}

void cTamGiac::PhongTo(float k) {
    A.PhongTo(k);
    B.PhongTo(k);
    C.PhongTo(k);
}

void cTamGiac::ThuNho(float k) {
    A.ThuNho(k);
    B.ThuNho(k);
    C.ThuNho(k);
}
