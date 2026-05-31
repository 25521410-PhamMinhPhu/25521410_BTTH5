#ifndef SVCAODANG_H
#define SVCAODANG_H

#include "SinhVien.h"

class SVCaoDang : public SinhVien {
private:
    double diemThiTotNghiep;

public:
    SVCaoDang(string ma = "", string ten = "", string dc = "", int tc = 0, double dtb = 0, double dttn = 0);
    bool xetTotNghiep() const override;

    friend istream& operator>>(istream& is, SVCaoDang& svcd);
    friend ostream& operator<<(ostream& os, const SVCaoDang& svcd);
};

#endif
