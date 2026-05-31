#include "KiemChungVien.h"

KiemChungVien::KiemChungVien(string ma, string ten, int t, string dt, string em, double lcb, int loi)
    : NhanVien(ma, ten, t, dt, em, lcb), soLoiPhatHien(loi) {}

void KiemChungVien::tinhLuong() {
    luongHangThang = luongCoBan + soLoiPhatHien * 50000;
}

istream& operator>>(istream& is, KiemChungVien& kcv) {
    is >> static_cast<NhanVien&>(kcv);
    cout << "So loi phat hien: "; is >> kcv.soLoiPhatHien;
    return is;
}

ostream& operator<<(ostream& os, const KiemChungVien& kcv) {
    os << static_cast<const NhanVien&>(kcv) << " | So loi: " << kcv.soLoiPhatHien;
    return os;
}
