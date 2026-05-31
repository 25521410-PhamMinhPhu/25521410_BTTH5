#include "SVDaiHoc.h"

SVDaiHoc::SVDaiHoc(string ma, string ten, string dc, int tc, double dtb, string tlv, double dlv)
    : SinhVien(ma, ten, dc, tc, dtb), tenLuanVan(tlv), diemLuanVan(dlv) {}

bool SVDaiHoc::xetTotNghiep() const {
    return (tongTinChi >= 170 && diemTB >= 5.0 && diemLuanVan >= 5.0);
}

istream& operator>>(istream& is, SVDaiHoc& svdh) {
    is >> static_cast<SinhVien&>(svdh);
    is.ignore();
    cout << "Ten luan van: "; getline(is, svdh.tenLuanVan);
    cout << "Diem luan van: "; is >> svdh.diemLuanVan;
    return is;
}

ostream& operator<<(ostream& os, const SVDaiHoc& svdh) {
    os << static_cast<const SinhVien&>(svdh) << " | Luan van: " << svdh.tenLuanVan << " | Diem LV: " << svdh.diemLuanVan;
    return os;
}
