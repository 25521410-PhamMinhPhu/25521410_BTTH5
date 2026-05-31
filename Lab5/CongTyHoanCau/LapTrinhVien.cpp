#include "LapTrinhVien.h"

LapTrinhVien::LapTrinhVien(string ma, string ten, int t, string dt, string em, double lcb, int ot)
    : NhanVien(ma, ten, t, dt, em, lcb), soGioOvertime(ot) {}

void LapTrinhVien::tinhLuong() {
    luongHangThang = luongCoBan + soGioOvertime * 200000;
}

istream& operator>>(istream& is, LapTrinhVien& ltv) {
    is >> static_cast<NhanVien&>(ltv);
    cout << "So gio overtime: "; is >> ltv.soGioOvertime;
    return is;
}

ostream& operator<<(ostream& os, const LapTrinhVien& ltv) {
    os << static_cast<const NhanVien&>(ltv) << " | OT: " << ltv.soGioOvertime;
    return os;
}
