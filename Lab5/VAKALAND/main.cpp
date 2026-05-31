#include <iostream>
#include <vector>
#include "GiaoDichDat.h"
#include "GiaoDichNhaPho.h"
#include "GiaoDichCanHo.h"

using namespace std;

int main() {
    vector<GiaoDich*> danhSachGD;
    int luaChon;

    while (true) {
        cout << "\n1. Them GD Dat\n2. Them GD Nha Pho\n3. Them GD Can Ho\n4. Thong ke va Xuat bao cao\n0. Thoat\nChon: ";
        cin >> luaChon;

        if (luaChon == 0) break;

        if (luaChon == 1) {
            GiaoDichDat* gdd = new GiaoDichDat();
            cin >> *gdd;
            danhSachGD.push_back(gdd);
        }
        else if (luaChon == 2) {
            GiaoDichNhaPho* gdnp = new GiaoDichNhaPho();
            cin >> *gdnp;
            danhSachGD.push_back(gdnp);
        }
        else if (luaChon == 3) {
            GiaoDichCanHo* gdch = new GiaoDichCanHo();
            cin >> *gdch;
            danhSachGD.push_back(gdch);
        }
        else if (luaChon == 4) {
            if (danhSachGD.empty()) {
                cout << "Danh sach trong.\n";
                continue;
            }

            int demDat = 0, demNha = 0, demCH = 0;
            double tongTienCH = 0;
            GiaoDichNhaPho* nhaMax = nullptr;

            for (GiaoDich* gd : danhSachGD) {
                if (dynamic_cast<GiaoDichDat*>(gd)) {
                    demDat++;
                }
                else if (GiaoDichNhaPho* np = dynamic_cast<GiaoDichNhaPho*>(gd)) {
                    demNha++;
                    if (nhaMax == nullptr || np->tinhThanhTien() > nhaMax->tinhThanhTien()) {
                        nhaMax = np;
                    }
                }
                else if (GiaoDichCanHo* ch = dynamic_cast<GiaoDichCanHo*>(gd)) {
                    demCH++;
                    tongTienCH += ch->tinhThanhTien();
                }
            }

            cout << "\n--- Tong so luong tung loai ---\n";
            cout << "Giao dich Dat: " << demDat << endl;
            cout << "Giao dich Nha pho: " << demNha << endl;
            cout << "Giao dich Can ho: " << demCH << endl;

            cout << "\n--- Trung binh thanh tien Can ho chung cu ---\n";
            if (demCH > 0) {
                cout << tongTienCH / demCH << endl;
            } else {
                cout << "0 (Khong co giao dich can ho)\n";
            }

            cout << "\n--- Giao dich Nha pho co tri gia cao nhat ---\n";
            if (nhaMax != nullptr) {
                cout << *nhaMax << endl;
            } else {
                cout << "Khong co giao dich nha pho\n";
            }

            cout << "\n--- Cac giao dich thang 12 nam 2024 ---\n";
            bool coGiaoDichThang12 = false;
            for (GiaoDich* gd : danhSachGD) {
                string ngay = gd->getNgayGiaoDich();

                if (ngay.find("/12/2024") != string::npos) {
                    if (dynamic_cast<GiaoDichDat*>(gd)) {
                        cout << "[Dat] " << *static_cast<GiaoDichDat*>(gd) << endl;
                    }
                    else if (dynamic_cast<GiaoDichNhaPho*>(gd)) {
                        cout << "[Nha] " << *static_cast<GiaoDichNhaPho*>(gd) << endl;
                    }
                    else if (dynamic_cast<GiaoDichCanHo*>(gd)) {
                        cout << "[CH] " << *static_cast<GiaoDichCanHo*>(gd) << endl;
                    }
                    coGiaoDichThang12 = true;
                }
            }
            if (!coGiaoDichThang12) {
                cout << "Khong co giao dich nao trong thang 12/2024\n";
            }
        }
    }

    for (GiaoDich* gd : danhSachGD) {
        delete gd;
    }
    danhSachGD.clear();

    return 0;
}
