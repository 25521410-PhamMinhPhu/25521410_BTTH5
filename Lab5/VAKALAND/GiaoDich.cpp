#include "GiaoDich.h"

GiaoDich::GiaoDich(string ma, string ngay, double gia, double dt)
    : maGiaoDich(ma), ngayGiaoDich(ngay), donGia(gia), dienTich(dt) {}

double GiaoDich::tinhThanhTien() const {
    return 0;
}

GiaoDich::~GiaoDich() {}

istream& operator>>(istream& is, GiaoDich& gd) {
    cout << "Ma GD: "; is >> gd.maGiaoDich;
    cout << "Ngay (dd/mm/yyyy): "; is >> gd.ngayGiaoDich;
    cout << "Don gia: "; is >> gd.donGia;
    cout << "Dien tich: "; is >> gd.dienTich;
    return is;
}
ostream& operator<<(ostream& os, const GiaoDich& gd) {
    os << gd.maGiaoDich << " | " << gd.ngayGiaoDich << " | " << gd.donGia << " | " << gd.dienTich;
    return os;
}
