#ifndef GIAODICHNHAPHO_H
#define GIAODICHNHAPHO_H

#include "GiaoDich.h"

class GiaoDichNhaPho : public GiaoDich {
private:
    string loaiNha;
    string diaChi;

public:
    GiaoDichNhaPho(string ma = "", string ngay = "", double gia = 0, double dt = 0, string loai = "thuong", string dc = "");
    double tinhThanhTien() const override;

    friend istream& operator>>(istream& is, GiaoDichNhaPho& gdnp);
    friend ostream& operator<<(ostream& os, const GiaoDichNhaPho& gdnp);
};

#endif
