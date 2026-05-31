#include "NhanVien.h"

NhanVien::NhanVien(string ten, string ns) : hoTen(ten), ngaySinh(ns), luong(0) {}

double NhanVien::getLuong() const { return luong; }

string NhanVien::getHoTen() const { return hoTen; }

int NhanVien::getNamSinh() const {
    if (ngaySinh.length() >= 4) {
        return stoi(ngaySinh.substr(ngaySinh.length() - 4));
    }
    return 0;
}

NhanVien::~NhanVien() {}

istream& operator>>(istream& is, NhanVien& nv) {
    is.ignore();
    cout << "Ho ten: "; getline(is, nv.hoTen);
    cout << "Ngay sinh (dd/mm/yyyy): "; is >> nv.ngaySinh;
    return is;
}

ostream& operator<<(ostream& os, const NhanVien& nv) {
    os << nv.hoTen << " | " << nv.ngaySinh;
    return os;
}
