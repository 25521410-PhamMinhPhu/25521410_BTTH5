#ifndef NHANVIENVANPHONG_H
#define NHANVIENVANPHONG_H

#include "NhanVien.h"

class NhanVienVanPhong : public NhanVien {
private:
    int soNgayLamViec;

public:
    NhanVienVanPhong(string ten = "", string ns = "", int ngay = 0);
    void tinhLuong() override;

    friend istream& operator>>(istream& is, NhanVienVanPhong& nvvp);
    friend ostream& operator<<(ostream& os, const NhanVienVanPhong& nvvp);
};

#endif
