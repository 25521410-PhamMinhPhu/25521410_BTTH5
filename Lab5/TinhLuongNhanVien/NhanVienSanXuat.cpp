#include "NhanVienSanXuat.h"

NhanVienSanXuat::NhanVienSanXuat(string ten, string ns, double lcb, int sp)
    : NhanVien(ten, ns), luongCanBan(lcb), soSanPham(sp) {}

void NhanVienSanXuat::tinhLuong() {
    luong = luongCanBan + soSanPham * 5000;
}

istream& operator>>(istream& is, NhanVienSanXuat& nvsx) {
    is >> static_cast<NhanVien&>(nvsx);
    cout << "Luong can ban: "; is >> nvsx.luongCanBan;
    cout << "So san pham: "; is >> nvsx.soSanPham;
    return is;
}

ostream& operator<<(ostream& os, const NhanVienSanXuat& nvsx) {
    os << static_cast<const NhanVien&>(nvsx) << " | Luong SX: ";
    return os;
}
