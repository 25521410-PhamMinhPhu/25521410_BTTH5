#include "GiaoDichNhaPho.h"

GiaoDichNhaPho::GiaoDichNhaPho(string ma, string ngay, double gia, double dt, string loai, string dc)
    : GiaoDich(ma, ngay, gia, dt), loaiNha(loai), diaChi(dc) {}

double GiaoDichNhaPho::tinhThanhTien() const {
    if (loaiNha == "cao cap") return dienTich * donGia;
    return dienTich * donGia * 0.9;
}

istream& operator>>(istream& is, GiaoDichNhaPho& gdnp) {
    is >> static_cast<GiaoDich&>(gdnp);
    is.ignore();
    cout << "Loai nha (cao cap/thuong): "; getline(is, gdnp.loaiNha);
    cout << "Dia chi: "; getline(is, gdnp.diaChi);
    return is;
}

ostream& operator<<(ostream& os, const GiaoDichNhaPho& gdnp) {
    os << static_cast<const GiaoDich&>(gdnp) << " | " << gdnp.loaiNha << " | " << gdnp.diaChi << " | " << gdnp.tinhThanhTien();
    return os;
}
