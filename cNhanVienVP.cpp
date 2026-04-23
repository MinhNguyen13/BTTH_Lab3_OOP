#include "cNhanVienVP.h"
#include <iostream>
#include <iomanip>
using namespace std;

static const int NAM_HT = 2025;

cNhanVienVP::cNhanVienVP()
    : maNV(""), hoTen(""), ngay(1), thang(1), nam(2000), luong(0) {}

cNhanVienVP::cNhanVienVP(string ma, string ten, int d, int t, int n, double l)
    : maNV(ma), hoTen(ten), ngay(d), thang(t), nam(n), luong(l) {}


// Getters
string cNhanVienVP::getMaNV()  const { return maNV; }
string cNhanVienVP::getHoTen() const { return hoTen; }
int    cNhanVienVP::getNam()   const { return nam; }
double cNhanVienVP::getLuong() const { return luong; }


// Setters
void cNhanVienVP::setMaNV (const string& m) { maNV  = m; }
void cNhanVienVP::setHoTen(const string& t) { hoTen = t; }
void cNhanVienVP::setLuong(double l)        { luong = l; }


// tinhTuoi: tinh tuoi hien tai
int cNhanVienVP::tinhTuoi() const { return NAM_HT - nam; }


// nhap: nhap thong tin nhan vien
void cNhanVienVP::nhap() {
    cout << "  Ma nhan vien : "; cin >> maNV;
    cin.ignore();
    cout << "  Ho ten       : "; getline(cin, hoTen);
    cout << "  Ngay sinh (ngay thang nam): "; cin >> ngay >> thang >> nam;
    cout << "  Luong        : "; cin >> luong;
}


// xuat: in 1 dong thong tin nhan vien
void cNhanVienVP::xuat() const {
    string ns = to_string(ngay) + "/" + to_string(thang) + "/" + to_string(nam);
    cout << left
         << setw(10) << maNV
         << setw(22) << hoTen
         << setw(14) << ns
         << setw(8) << tinhTuoi()
         << fixed << setprecision(0)
         << setw(14) << luong
         << "\n";
}
