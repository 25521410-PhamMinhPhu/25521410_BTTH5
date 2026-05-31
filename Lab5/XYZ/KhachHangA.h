#ifndef KHACHHANGA_H
#define KHACHHANGA_H

#include "KhachHang.h"

class KhachHangA : public KhachHang {
public:
    KhachHangA(string ten = "", int sl = 0, double gia = 0);
    double tinhTienTra() const override;
};

#endif
