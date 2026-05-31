#ifndef KHACHHANGC_H
#define KHACHHANGC_H

#include "KhachHang.h"

class KhachHangC : public KhachHang {
public:
    KhachHangC(string ten = "", int sl = 0, double gia = 0);
    double tinhTienTra() const override;
};

#endif
