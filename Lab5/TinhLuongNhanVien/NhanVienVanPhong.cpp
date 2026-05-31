#include "NhanVienVanPhong.h"

#include "NhanVienVanPhong.h"

NhanVienVanPhong::NhanVienVanPhong(string ten, string ns, int ngay)
    : NhanVien(ten, ns), soNgayLamViec(ngay) {}

void NhanVienVanPhong::tinhLuong() {
    luong = soNgayLamViec * 100000;
}

istream& operator>>(istream& is, NhanVienVanPhong& nvvp) {
    is >> static_cast<NhanVien&>(nvvp);
    cout << "So ngay lam viec: "; is >> nvvp.soNgayLamViec;
    return is;
}

ostream& operator<<(ostream& os, const NhanVienVanPhong& nvvp) {
    os << static_cast<const NhanVien&>(nvvp) << " | Luong VP: ";
    return os;
}
