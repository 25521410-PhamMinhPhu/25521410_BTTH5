#ifndef SINHVIEN_H
#define SINHVIEN_H

#include <iostream>
#include <string>

using namespace std;

class SinhVien {
protected:
    string mssv;
    string hoTen;
    string diaChi;
    int tongTinChi;
    double diemTB;

public:
    SinhVien(string ma = "", string ten = "", string dc = "", int tc = 0, double dtb = 0);
    virtual bool xetTotNghiep() const = 0;
    double getDiemTB() const;
    virtual ~SinhVien();

    friend istream& operator>>(istream& is, SinhVien& sv);
    friend ostream& operator<<(ostream& os, const SinhVien& sv);
};

#endif
