#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <iostream>
#include <string>

using namespace std;

class NhanVien {
protected:
    string maNV;
    string hoTen;
    int tuoi;
    string sdt;
    string email;
    double luongCoBan;
    double luongHangThang;

public:
    NhanVien(string ma = "", string ten = "", int t = 0, string dt = "", string em = "", double lcb = 0);
    virtual void tinhLuong() = 0;
    double getLuongHangThang() const;
    string getHoTen() const;
    virtual ~NhanVien();

    friend istream& operator>>(istream& is, NhanVien& nv);
    friend ostream& operator<<(ostream& os, const NhanVien& nv);
};

#endif
