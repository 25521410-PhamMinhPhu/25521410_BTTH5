#include "GiaoDichDat.h"

GiaoDichDat::GiaoDichDat(string ma, string ngay, double gia, double dt, char loai)
    : GiaoDich(ma, ngay, gia, dt), loaiDat(loai) {}

double GiaoDichDat::tinhThanhTien() const {
    if (loaiDat == 'A' || loaiDat == 'a') {
        return dienTich * donGia * 1.5;
    }
    return dienTich * donGia;
}

istream& operator>>(istream& is, GiaoDichDat& gdd) {
    is >> static_cast<GiaoDich&>(gdd);
    cout << "Loai dat (A/B/C): "; is >> gdd.loaiDat;
    return is;
}

ostream& operator<<(ostream& os, const GiaoDichDat& gdd) {
    os << static_cast<const GiaoDich&>(gdd) << " | " << gdd.loaiDat << " | " << gdd.tinhThanhTien();
    return os;
}
