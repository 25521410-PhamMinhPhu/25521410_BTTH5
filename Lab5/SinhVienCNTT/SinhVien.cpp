#include "SinhVien.h"

SinhVien::SinhVien(string ma, string ten, string dc, int tc, double dtb)
    : mssv(ma), hoTen(ten), diaChi(dc), tongTinChi(tc), diemTB(dtb) {}

double SinhVien::getDiemTB() const { return diemTB; }

SinhVien::~SinhVien() {}

istream& operator>>(istream& is, SinhVien& sv) {
    is.ignore();
    cout << "MSSV: "; is >> sv.mssv;
    is.ignore();
    cout << "Ho ten: "; getline(is, sv.hoTen);
    cout << "Dia chi: "; getline(is, sv.diaChi);
    cout << "Tong tin chi: "; is >> sv.tongTinChi;
    cout << "Diem TB: "; is >> sv.diemTB;
    return is;
}

ostream& operator<<(ostream& os, const SinhVien& sv) {
    os << sv.mssv << " | " << sv.hoTen << " | " << sv.diaChi << " | " << sv.tongTinChi << " | " << sv.diemTB;
    return os;
}
