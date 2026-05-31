#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
#include "KhachHangA.h"
#include "KhachHangB.h"
#include "KhachHangC.h"

using namespace std;

int main() {
    ifstream inFile("XYZ.INP");
    ofstream outFile("XYZ.OUT");

    if (!inFile || !outFile) {
        return 1;
    }

    int x, y, z;
    inFile >> x >> y >> z;

    vector<KhachHang*> danhSachKH;
    double tongTienCongTy = 0;

    for (int i = 0; i < x; i++) {
        KhachHangA* kha = new KhachHangA();
        inFile >> *kha;
        danhSachKH.push_back(kha);
    }

    for (int i = 0; i < y; i++) {
        KhachHangB* khb = new KhachHangB();
        inFile >> *khb;
        danhSachKH.push_back(khb);
    }

    for (int i = 0; i < z; i++) {
        KhachHangC* khc = new KhachHangC();
        inFile >> *khc;
        danhSachKH.push_back(khc);
    }

    outFile << x << " " << y << " " << z << "\n";

    for (KhachHang* kh : danhSachKH) {
        outFile << kh->getTenKH() << "\n";
        outFile << fixed << setprecision(0) << kh->tinhTienTra() << "\n";
        tongTienCongTy += kh->tinhTienTra();
    }

    outFile << fixed << setprecision(0) << tongTienCongTy;

    inFile.close();
    outFile.close();

    for (KhachHang* kh : danhSachKH) {
        delete kh;
    }
    danhSachKH.clear();

    return 0;
}
