#include "KhachHang.h"

KhachHang::KhachHang(string ten, int sl, double gia)
    : tenKH(ten), soLuong(sl), donGia(gia) {}

string KhachHang::getTenKH() const { return tenKH; }

KhachHang::~KhachHang() {}

istream& operator>>(istream& is, KhachHang& kh) {
    is.ignore();
    getline(is, kh.tenKH);
    is >> kh.soLuong >> kh.donGia;
    return is;
}
