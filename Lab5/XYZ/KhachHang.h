#ifndef KHACHHANG_H
#define KHACHHANG_H

#include <iostream>
#include <string>

using namespace std;

class KhachHang {
protected:
    string tenKH;
    int soLuong;
    double donGia;

public:
    KhachHang(string ten = "", int sl = 0, double gia = 0);
    virtual double tinhTienTra() const = 0;
    string getTenKH() const;
    virtual ~KhachHang();

    friend istream& operator>>(istream& is, KhachHang& kh);
};

#endif
