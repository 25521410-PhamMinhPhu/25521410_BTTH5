#ifndef SVDAIHOC_H
#define SVDAIHOC_H

#include "SinhVien.h"

class SVDaiHoc : public SinhVien {
private:
    string tenLuanVan;
    double diemLuanVan;

public:
    SVDaiHoc(string ma = "", string ten = "", string dc = "", int tc = 0, double dtb = 0, string tlv = "", double dlv = 0);
    bool xetTotNghiep() const override;

    friend istream& operator>>(istream& is, SVDaiHoc& svdh);
    friend ostream& operator<<(ostream& os, const SVDaiHoc& svdh);
};

#endif
