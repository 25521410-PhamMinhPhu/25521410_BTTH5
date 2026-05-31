#include "KhachHangB.h"

KhachHangB::KhachHangB(string ten, int sl, double gia, int nam)
    : KhachHang(ten, sl, gia), soNamThanThiet(nam) {}

double KhachHangB::tinhTienTra() const {
    double phanTramKM = soNamThanThiet * 0.05;
    if (phanTramKM > 0.5) {
        phanTramKM = 0.5;
    }
    double sauKM = (soLuong * donGia) * (1.0 - phanTramKM);
    return sauKM + sauKM * 0.1;
}

istream& operator>>(istream& is, KhachHangB& khb) {
    is >> static_cast<KhachHang&>(khb);
    is >> khb.soNamThanThiet;
    return is;
}
