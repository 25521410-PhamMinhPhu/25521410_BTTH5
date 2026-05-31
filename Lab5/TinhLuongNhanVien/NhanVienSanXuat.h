#ifndef NHANVIENSANXUAT_H
#define NHANVIENSANXUAT_H

#include "NhanVien.h"

class NhanVienSanXuat : public NhanVien {
private:
    double luongCanBan;
    int soSanPham;

public:
    NhanVienSanXuat(string ten = "", string ns = "", double lcb = 0, int sp = 0);
    void tinhLuong() override;

    friend istream& operator>>(istream& is, NhanVienSanXuat& nvsx);
    friend ostream& operator<<(ostream& os, const NhanVienSanXuat& nvsx);
};

#endif
