#ifndef KIEMCHUNGVIEN_H
#define KIEMCHUNGVIEN_H

#include "NhanVien.h"

class KiemChungVien : public NhanVien {
private:
    int soLoiPhatHien;

public:
    KiemChungVien(string ma = "", string ten = "", int t = 0, string dt = "", string em = "", double lcb = 0, int loi = 0);
    void tinhLuong() override;

    friend istream& operator>>(istream& is, KiemChungVien& kcv);
    friend ostream& operator<<(ostream& os, const KiemChungVien& kcv);
};

#endif
