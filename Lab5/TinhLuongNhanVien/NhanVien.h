#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <iostream>
#include <string>

using namespace std;

class NhanVien {
protected:
    string hoTen;
    string ngaySinh;
    double luong;

public:
    NhanVien(string ten = "", string ns = "");
    virtual void tinhLuong() = 0;
    double getLuong() const;
    string getHoTen() const;
    int getNamSinh() const;
    virtual ~NhanVien();

    friend istream& operator>>(istream& is, NhanVien& nv);
    friend ostream& operator<<(ostream& os, const NhanVien& nv);
};

#endif
