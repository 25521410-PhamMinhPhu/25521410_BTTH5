#include "KhachHangC.h"

KhachHangC::KhachHangC(string ten, int sl, double gia) : KhachHang(ten, sl, gia) {}

double KhachHangC::tinhTienTra() const {
    double sauKM = (soLuong * donGia) * 0.5;
    return sauKM + sauKM * 0.1;
}
