#include <iostream>
#include <vector>
#include <iomanip>
#include "NhanVienSanXuat.h"
#include "NhanVienVanPhong.h"

using namespace std;

int main() {
    vector<NhanVien*> danhSachNV;
    int luaChon;

    while (true) {
        cout << "\n1. Them NV San Xuat\n2. Them NV Van Phong\n3. In danh sach va Thong ke\n0. Thoat\nChon: ";
        cin >> luaChon;

        if (luaChon == 0) break;

        if (luaChon == 1) {
            NhanVienSanXuat* nvsx = new NhanVienSanXuat();
            cin >> *nvsx;
            nvsx->tinhLuong();
            danhSachNV.push_back(nvsx);
        }
        else if (luaChon == 2) {
            NhanVienVanPhong* nvvp = new NhanVienVanPhong();
            cin >> *nvvp;
            nvvp->tinhLuong();
            danhSachNV.push_back(nvvp);
        }
        else if (luaChon == 4 || luaChon == 3) {
            if (danhSachNV.empty()) {
                cout << "Danh sach trong.\n";
                continue;
            }

            double tongLuong = 0;
            NhanVienSanXuat* sxMinLuong = nullptr;
            NhanVienVanPhong* vpMaxTuoi = nullptr;

            cout << "\n--- DANH SACH NHAN VIEN ---\n";
            for (size_t i = 0; i < danhSachNV.size(); i++) {
                NhanVien* nv = danhSachNV[i];
                cout << i + 1 << ". ";

                if (NhanVienSanXuat* sx = dynamic_cast<NhanVienSanXuat*>(nv)) {
                    cout << *sx << fixed << setprecision(0) << sx->getLuong() << endl;
                    if (sxMinLuong == nullptr || sx->getLuong() < sxMinLuong->getLuong()) {
                        sxMinLuong = sx;
                    }
                }
                else if (NhanVienVanPhong* vp = dynamic_cast<NhanVienVanPhong*>(nv)) {
                    cout << *vp << fixed << setprecision(0) << vp->getLuong() << endl;
                    if (vpMaxTuoi == nullptr || vp->getNamSinh() < vpMaxTuoi->getNamSinh()) {
                        vpMaxTuoi = vp;
                    }
                }
                tongLuong += nv->getLuong();
            }

            cout << "\n--- KET QUA THONG KE ---\n";
            cout << "Tong luong cong ty phai tra: " << fixed << setprecision(0) << tongLuong << endl;

            if (sxMinLuong != nullptr) {
                cout << "NV San xuat luong thap nhat: " << sxMinLuong->getHoTen()
                     << " (" << fixed << setprecision(0) << sxMinLuong->getLuong() << ")" << endl;
            } else {
                cout << "Khong co NV San xuat.\n";
            }

            if (vpMaxTuoi != nullptr) {
                cout << "NV Van phong tuoi cao nhat: " << vpMaxTuoi->getHoTen() << endl;
            } else {
                cout << "Khong co NV Van phong.\n";
            }
        }
    }

    for (NhanVien* nv : danhSachNV) {
        delete nv;
    }
    danhSachNV.clear();

    return 0;
}
