#ifndef GIAODICH_H
#define GIAODICH_H

#include <iostream>
#include <string>

using namespace std;

class GiaoDich {
protected:
    string maGiaoDich;
    string ngayGiaoDich;
    double donGia;
    double dienTich;

public:
    GiaoDich(string ma = "", string ngay = "", double gia = 0, double dt = 0);
    virtual double tinhThanhTien() const;
    virtual ~GiaoDich();
    string getNgayGiaoDich() const { return ngayGiaoDich; }
    friend istream& operator>>(istream& is, GiaoDich& gd);
    friend ostream& operator<<(ostream& os, const GiaoDich& gd);
};

#endif
