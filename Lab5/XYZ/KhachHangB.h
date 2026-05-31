#ifndef KHACHHANGB_H
#define KHACHHANGB_H

#include "KhachHang.h"

class KhachHangB : public KhachHang {
private:
    int soNamThanThiet;

public:
    KhachHangB(string ten = "", int sl = 0, double gia = 0, int nam = 0);
    double tinhTienTra() const override;

    friend istream& operator>>(istream& is, KhachHangB& khb);
};

#endif
