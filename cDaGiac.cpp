#include "DaGiac.h"
#include <iostream>
#include <cmath>

// ===== cDiem =====
cDiem::cDiem() {
    x = y = 0;
}

void cDiem::Nhap() {
    cin >> x >> y;
}

void cDiem::Xuat() {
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

// ===== cDaGiac =====
cDaGiac::cDaGiac() {
    n = 0;
    dsDiem = NULL;
}

cDaGiac::~cDaGiac() {
    delete[] dsDiem;
}

float cDaGiac::DoDai(cDiem A, cDiem B) {
    return sqrt(pow(A.x - B.x, 2) + pow(A.y - B.y, 2));
}

void cDaGiac::Nhap() {
    cout << "Nhap so dinh: ";
    cin >> n;

    dsDiem = new cDiem[n];

    for (int i = 0; i < n; i++) {
        cout << "Diem " << i + 1 << ": ";
        dsDiem[i].Nhap();
    }
}

void cDaGiac::Xuat() {
    for (int i = 0; i < n; i++) {
        dsDiem[i].Xuat();
        cout << " ";
    }
    cout << endl;
}

float cDaGiac::ChuVi() {
    float cv = 0;
    for (int i = 0; i < n; i++) {
        cv += DoDai(dsDiem[i], dsDiem[(i+1)%n]);
    }
    return cv;
}

// Công thức shoelace
float cDaGiac::DienTich() {
    float s = 0;
    for (int i = 0; i < n; i++) {
        int j = (i+1)%n;
        s += dsDiem[i].x * dsDiem[j].y - dsDiem[j].x * dsDiem[i].y;
    }
    return fabs(s) / 2;
}

void cDaGiac::TinhTien(float dx, float dy) {
    for (int i = 0; i < n; i++)
        dsDiem[i].TinhTien(dx, dy);
}

void cDaGiac::Quay(float goc) {
    for (int i = 0; i < n; i++)
        dsDiem[i].Quay(goc);
}

void cDaGiac::PhongTo(float k) {
    for (int i = 0; i < n; i++)
        dsDiem[i].PhongTo(k);
}

void cDaGiac::ThuNho(float k) {
    for (int i = 0; i < n; i++)
        dsDiem[i].ThuNho(k);
}
