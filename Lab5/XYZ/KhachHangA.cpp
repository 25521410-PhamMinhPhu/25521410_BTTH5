#include "KhachHangA.h"

KhachHangA::KhachHangA(string ten, int sl, double gia) : KhachHang(ten, sl, gia) {}

double KhachHangA::tinhTienTra() const {
    double goc = soLuong * donGia;
    return goc + goc * 0.1;
}
