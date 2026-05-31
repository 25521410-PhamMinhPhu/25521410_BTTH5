#include "GiaoDichCanHo.h"

GiaoDichCanHo::GiaoDichCanHo(string ma, string ngay, double gia, double dt, string mc, int tang)
    : GiaoDich(ma, ngay, gia, dt), maCan(mc), viTriTang(tang) {}

double GiaoDichCanHo::tinhThanhTien() const {
    if (viTriTang == 1) return dienTich * donGia * 2.0;
    if (viTriTang >= 15) return dienTich * donGia * 1.2;
    return dienTich * donGia;
}

istream& operator>>(istream& is, GiaoDichCanHo& gdch) {
    is >> static_cast<GiaoDich&>(gdch);
    cout << "Ma can ho: "; is >> gdch.maCan;
    cout << "Vi tri tang: "; is >> gdch.viTriTang;
    return is;
}

ostream& operator<<(ostream& os, const GiaoDichCanHo& gdch) {
    os << static_cast<const GiaoDich&>(gdch) << " | " << gdch.maCan << " | " << gdch.viTriTang << " | " << gdch.tinhThanhTien();
    return os;
}
