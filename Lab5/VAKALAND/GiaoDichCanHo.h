#ifndef GIAODICHCANHO_H
#define GIAODICHCANHO_H

#include "GiaoDich.h"

class GiaoDichCanHo : public GiaoDich {
private:
    string maCan;
    int viTriTang;

public:
    GiaoDichCanHo(string ma = "", string ngay = "", double gia = 0, double dt = 0, string mc = "", int tang = 1);
    double tinhThanhTien() const override;

    friend istream& operator>>(istream& is, GiaoDichCanHo& gdch);
    friend ostream& operator<<(ostream& os, const GiaoDichCanHo& gdch);
};

#endif
