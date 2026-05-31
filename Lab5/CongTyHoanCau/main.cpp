#include <iostream>
#include <vector>
#include <iomanip>
#include "LapTrinhVien.h"
#include "KiemChungVien.h"

using namespace std;

int main() {
    vector<NhanVien*> danhSachNV;
    int luaChon;

    while (true) {
        cout << "\n1. Them Lap Trinh Vien\n2. Them Kiem Chung Vien\n3. Thong ke va Xuat bao cao\n0. Thoat\nChon: ";
        cin >> luaChon;

        if (luaChon == 0) break;

        if (luaChon == 1) {
            LapTrinhVien* ltv = new LapTrinhVien();
            cin >> *ltv;
            ltv->tinhLuong();
            danhSachNV.push_back(ltv);
        }
        else if (luaChon == 2) {
            KiemChungVien* kcv = new KiemChungVien();
            cin >> *kcv;
            kcv->tinhLuong();
            danhSachNV.push_back(kcv);
        }
        else if (luaChon == 3) {
            if (danhSachNV.empty()) {
                cout << "Danh sach trong.\n";
                continue;
            }

            double tongLuong = 0;
            NhanVien* nvMaxLuong = danhSachNV[0];
            NhanVien* nvMinLuong = danhSachNV[0];
            LapTrinhVien* ltvMaxLuong = nullptr;
            KiemChungVien* kcvMinLuong = nullptr;

            cout << "\n--- DANH SACH NHAN VIEN ---\n";
            for (size_t i = 0; i < danhSachNV.size(); i++) {
                NhanVien* nv = danhSachNV[i];
                cout << i + 1 << ". ";

                if (LapTrinhVien* ltv = dynamic_cast<LapTrinhVien*>(nv)) {
                    cout << "[LTV] " << *ltv << " | Luong: " << fixed << setprecision(0) << ltv->getLuongHangThang() << endl;
                    if (ltvMaxLuong == nullptr || ltv->getLuongHangThang() > ltvMaxLuong->getLuongHangThang()) {
                        ltvMaxLuong = ltv;
                    }
                }
                else if (KiemChungVien* kcv = dynamic_cast<KiemChungVien*>(nv)) {
                    cout << "[KCV] " << *kcv << " | Luong: " << fixed << setprecision(0) << kcv->getLuongHangThang() << endl;
                    if (kcvMinLuong == nullptr || kcv->getLuongHangThang() < kcvMinLuong->getLuongHangThang()) {
                        kcvMinLuong = kcv;
                    }
                }

                tongLuong += nv->getLuongHangThang();
                if (nv->getLuongHangThang() > nvMaxLuong->getLuongHangThang()) nvMaxLuong = nv;
                if (nv->getLuongHangThang() < nvMinLuong->getLuongHangThang()) nvMinLuong = nv;
            }

            double luongTrungBinh = tongLuong / danhSachNV.size();

            cout << "\n--- NV CO LUONG THAP HON MUC TRUNG BINH (" << fixed << setprecision(0) << luongTrungBinh << ") ---\n";
            for (NhanVien* nv : danhSachNV) {
                if (nv->getLuongHangThang() < luongTrungBinh) {
                    cout << nv->getHoTen() << " (" << fixed << setprecision(0) << nv->getLuongHangThang() << ")\n";
                }
            }

            cout << "\n--- NHAN VIEN CO LUONG CAO NHAT CONG TY ---\n";
            cout << nvMaxLuong->getHoTen() << " (" << fixed << setprecision(0) << nvMaxLuong->getLuongHangThang() << ")\n";

            cout << "\n--- NHAN VIEN CO LUONG THAP NHAT CONG TY ---\n";
            cout << nvMinLuong->getHoTen() << " (" << fixed << setprecision(0) << nvMinLuong->getLuongHangThang() << ")\n";

            cout << "\n--- LAP TRINH VIEN CO LUONG CAO NHAT ---\n";
            if (ltvMaxLuong != nullptr) {
                cout << ltvMaxLuong->getHoTen() << " (" << fixed << setprecision(0) << ltvMaxLuong->getLuongHangThang() << ")\n";
            } else {
                cout << "Khong co Lap trinh vien.\n";
            }

            cout << "\n--- KIEM CHUNG VIEN CO LUONG THAP NHAT ---\n";
            if (kcvMinLuong != nullptr) {
                cout << kcvMinLuong->getHoTen() << " (" << fixed << setprecision(0) << kcvMinLuong->getLuongHangThang() << ")\n";
            } else {
                cout << "Khong co Kiem chung vien.\n";
            }
        }
    }

    for (NhanVien* nv : danhSachNV) {
        delete nv;
    }
    danhSachNV.clear();

    return 0;
}
