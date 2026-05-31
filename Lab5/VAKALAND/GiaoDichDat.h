#ifndef GIAODICHDAT_H
#define GIAODICHDAT_H

#include "GiaoDich.h"

class GiaoDichDat : public GiaoDich {
private:
    char loaiDat;

public:
    GiaoDichDat(string ma = "", string ngay = "", double gia = 0, double dt = 0, char loai = 'C');
    double tinhThanhTien() const override;

    friend istream& operator>>(istream& is, GiaoDichDat& gdd);
    friend ostream& operator<<(ostream& os, const GiaoDichDat& gdd);
};

#endif
