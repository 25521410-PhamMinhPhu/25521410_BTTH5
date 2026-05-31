#include <iostream>
#include <vector>
#include <iomanip>
#include "SVCaoDang.h"
#include "SVDaiHoc.h"

using namespace std;

int main() {
    vector<SinhVien*> danhSachSV;
    int luaChon;

    while (true) {
        cout << "\n1. Them SV Cao Dang\n2. Them SV Dai Hoc\n3. Thong ke va Xuat bao cao\n0. Thoat\nChon: ";
        cin >> luaChon;

        if (luaChon == 0) break;

        if (luaChon == 1) {
            SVCaoDang* svcd = new SVCaoDang();
            cin >> *svcd;
            danhSachSV.push_back(svcd);
        }
        else if (luaChon == 2) {
            SVDaiHoc* svdh = new SVDaiHoc();
            cin >> *svdh;
            danhSachSV.push_back(svdh);
        }
        else if (luaChon == 3) {
            if (danhSachSV.empty()) {
                cout << "Danh sach trong.\n";
                continue;
            }

            SVDaiHoc* dhMaxDiem = nullptr;
            SVCaoDang* cdMaxDiem = nullptr;
            int kTotNghiepCD = 0, kTotNghiepDH = 0;

            cout << "\n--- DANH SACH TAT CA SINH VIEN ---\n";
            for (SinhVien* sv : danhSachSV) {
                if (SVCaoDang* cd = dynamic_cast<SVCaoDang*>(sv)) {
                    cout << "[Cao Dang] " << fixed << setprecision(1) << *cd << endl;
                    if (cdMaxDiem == nullptr || cd->getDiemTB() > cdMaxDiem->getDiemTB()) cdMaxDiem = cd;
                    if (!cd->xetTotNghiep()) kTotNghiepCD++;
                }
                else if (SVDaiHoc* dh = dynamic_cast<SVDaiHoc*>(sv)) {
                    cout << "[Dai Hoc] " << fixed << setprecision(1) << *dh << endl;
                    if (dhMaxDiem == nullptr || dh->getDiemTB() > dhMaxDiem->getDiemTB()) dhMaxDiem = dh;
                    if (!dh->xetTotNghiep()) kTotNghiepDH++;
                }
            }

            cout << "\n--- SINH VIEN DU DIEU KIEN TOT NGHIEP ---\n";
            for (SinhVien* sv : danhSachSV) {
                if (sv->xetTotNghiep()) {
                    if (dynamic_cast<SVCaoDang*>(sv)) cout << "[Cao Dang] " << *static_cast<SVCaoDang*>(sv) << endl;
                    else if (dynamic_cast<SVDaiHoc*>(sv)) cout << "[Dai Hoc] " << *static_cast<SVDaiHoc*>(sv) << endl;
                }
            }

            cout << "\n--- SINH VIEN KHONG DU DIEU KIEN TOT NGHIEP ---\n";
            for (SinhVien* sv : danhSachSV) {
                if (!sv->xetTotNghiep()) {
                    if (dynamic_cast<SVCaoDang*>(sv)) cout << "[Cao Dang] " << *static_cast<SVCaoDang*>(sv) << endl;
                    else if (dynamic_cast<SVDaiHoc*>(sv)) cout << "[Dai Hoc] " << *static_cast<SVDaiHoc*>(sv) << endl;
                }
            }

            cout << "\n--- SINH VIEN CO DIEM TB CAO NHAT ---\n";
            if (dhMaxDiem != nullptr) cout << "Dai hoc cao nhat: " << fixed << setprecision(1) << *dhMaxDiem << endl;
            else cout << "Khong co SV Dai hoc.\n";

            if (cdMaxDiem != nullptr) cout << "Cao dang cao nhat: " << fixed << setprecision(1) << *cdMaxDiem << endl;
            else cout << "Khong co SV Cao dang.\n";

            cout << "\n--- SO LUONG SV KHONG DU DIEU KIEN TOT NGHIEP ---\n";
            cout << "He Cao dang: " << kTotNghiepCD << endl;
            cout << "He Dai hoc: " << kTotNghiepDH << endl;
        }
    }

    for (SinhVien* sv : danhSachSV) {
        delete sv;
    }
    danhSachSV.clear();

    return 0;
}
