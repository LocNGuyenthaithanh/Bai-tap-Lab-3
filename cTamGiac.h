#ifndef CTAMGIAC_H
#define CTAMGIAC_H

#include <iostream>

class cDiem {
public:
    float x, y;

    cDiem();

    void Nhap();
    void Xuat() const;

    void TinhTien(float dx, float dy);
    void Quay(float goc);
    void PhongTo(float k);
    void ThuNho(float k);
};

class cTamGiac {
private:
    cDiem A, B, C;

    float DoDai(const cDiem &P, const cDiem &Q) const;

public:
    cTamGiac();
    ~cTamGiac();

    void Nhap();
    void Xuat() const;
     bool KiemTraHopLe() const;
    float ChuVi() const;
    float DienTich() const;

    void LoaiTamGiac() const;

    void TinhTien(float dx, float dy);
    void Quay(float goc);
    void PhongTo(float k);
    void ThuNho(float k);
};

#endif
