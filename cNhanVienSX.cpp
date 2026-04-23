#include "cNhanVienSX.h"
#include <iostream>
#include <iomanip>
using namespace std;

static const int NAM_HT = 2025;

// Constructors

cNhanVienSX::cNhanVienSX()
    : maNV(""), hoTen(""), ngay(1), thang(1), nam(2000),
      soSanPham(0), donGia(0) {}

cNhanVienSX::cNhanVienSX(string ma, string ten, int d, int t, int n, int sp, double dg)
    : maNV(ma), hoTen(ten), ngay(d), thang(t), nam(n),
      soSanPham(sp), donGia(dg) {}


// Getters

string cNhanVienSX::getMaNV()      const { return maNV; }
string cNhanVienSX::getHoTen()     const { return hoTen; }
int    cNhanVienSX::getNam()       const { return nam; }
int    cNhanVienSX::getSoSanPham() const { return soSanPham; }
double cNhanVienSX::getDonGia()    const { return donGia; }


// Setters

void cNhanVienSX::setMaNV     (const string& m) { maNV      = m;  }
void cNhanVienSX::setHoTen    (const string& t) { hoTen     = t;  }
void cNhanVienSX::setSoSanPham(int sp)          { soSanPham = sp; }
void cNhanVienSX::setDonGia   (double dg)       { donGia    = dg; }


// tinhLuong: tinh luong nhan vien san xuat

double cNhanVienSX::tinhLuong() const { return soSanPham * donGia; }


// tinhTuoi: tinh tuoi hien tai

int cNhanVienSX::tinhTuoi() const { return NAM_HT - nam; }


// nhap: nhap thong tin nhan vien san xuat

void cNhanVienSX::nhap() {
    cout << "  Ma nhan vien : "; cin >> maNV;
    cin.ignore();
    cout << "  Ho ten       : "; getline(cin, hoTen);
    cout << "  Ngay sinh (ngay thang nam): "; cin >> ngay >> thang >> nam;
    cout << "  So san pham gia cong: "; cin >> soSanPham;
    cout << "  Don gia 1 san pham  : "; cin >> donGia;
}

// -----------------------------------------------
// xuat: in 1 dong thong tin nhan vien san xuat
// -----------------------------------------------
void cNhanVienSX::xuat() const {
    string ns = to_string(ngay) + "/" + to_string(thang) + "/" + to_string(nam);
    cout << left
         << setw(10) << maNV
         << setw(22) << hoTen
         << setw(14) << ns
         << setw(8)  << tinhTuoi()
         << setw(10) << soSanPham
         << fixed << setprecision(0)
         << setw(12) << donGia
         << setw(14) << tinhLuong()
         << "\n";
}
