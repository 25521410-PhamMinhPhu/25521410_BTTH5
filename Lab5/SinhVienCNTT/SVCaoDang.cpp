#include "SVCaoDang.h"

SVCaoDang::SVCaoDang(string ma, string ten, string dc, int tc, double dtb, double dttn)
    : SinhVien(ma, ten, dc, tc, dtb), diemThiTotNghiep(dttn) {}

bool SVCaoDang::xetTotNghiep() const {
    return (tongTinChi >= 120 && diemTB >= 5.0 && diemThiTotNghiep >= 5.0);
}

istream& operator>>(istream& is, SVCaoDang& svcd) {
    is >> static_cast<SinhVien&>(svcd);
    cout << "Diem thi tot nghiep: "; is >> svcd.diemThiTotNghiep;
    return is;
}

ostream& operator<<(ostream& os, const SVCaoDang& svcd) {
    os << static_cast<const SinhVien&>(svcd) << " | Diem thi TN: " << svcd.diemThiTotNghiep;
    return os;
}
