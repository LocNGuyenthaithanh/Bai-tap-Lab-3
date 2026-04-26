#ifndef CDAGIAC_H
#define CDAGIAC_H


class cDiem {
public:
    float x, y;

    cDiem();

    void Nhap();
    void Xuat();

    void TinhTien(float dx, float dy);
    void Quay(float goc);
    void PhongTo(float k);
    void ThuNho(float k);
};

class cDaGiac {
private:
    int n;
    cDiem* dsDiem;

    float DoDai(cDiem A, cDiem B);

public:
    cDaGiac();
    ~cDaGiac();

    void Nhap();
    void Xuat();

    float ChuVi();
    float DienTich();

    void TinhTien(float dx, float dy);
    void Quay(float goc);
    void PhongTo(float k);
    void ThuNho(float k);
};

#endif
