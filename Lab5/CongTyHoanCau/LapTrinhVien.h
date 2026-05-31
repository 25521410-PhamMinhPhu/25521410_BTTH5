#ifndef LAPTRINHVIEN_H
#define LAPTRINHVIEN_H

#include "NhanVien.h"

class LapTrinhVien : public NhanVien {
private:
    int soGioOvertime;

public:
    LapTrinhVien(string ma = "", string ten = "", int t = 0, string dt = "", string em = "", double lcb = 0, int ot = 0);
    void tinhLuong() override;

    friend istream& operator>>(istream& is, LapTrinhVien& ltv);
    friend ostream& operator<<(ostream& os, const LapTrinhVien& ltv);
};

#endif
