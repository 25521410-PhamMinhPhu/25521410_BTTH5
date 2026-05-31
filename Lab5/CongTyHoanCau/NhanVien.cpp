#include "NhanVien.h"

NhanVien::NhanVien(string ma, string ten, int t, string dt, string em, double lcb)
    : maNV(ma), hoTen(ten), tuoi(t), sdt(dt), email(em), luongCoBan(lcb), luongHangThang(0) {}

double NhanVien::getLuongHangThang() const { return luongHangThang; }

string NhanVien::getHoTen() const { return hoTen; }

NhanVien::~NhanVien() {}

istream& operator>>(istream& is, NhanVien& nv) {
    is.ignore();
    cout << "Ma NV: "; is >> nv.maNV;
    is.ignore();
    cout << "Ho ten: "; getline(is, nv.hoTen);
    cout << "Tuoi: "; is >> nv.tuoi;
    cout << "SDT: "; is >> nv.sdt;
    cout << "Email: "; is >> nv.email;
    cout << "Luong co ban: "; is >> nv.luongCoBan;
    return is;
}

ostream& operator<<(ostream& os, const NhanVien& nv) {
    os << nv.maNV << " | " << nv.hoTen << " | " << nv.tuoi << " | " << nv.sdt << " | " << nv.email << " | " << nv.luongCoBan;
    return os;
}
