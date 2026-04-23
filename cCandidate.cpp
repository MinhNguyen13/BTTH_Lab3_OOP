#include "cCandidate.h"
#include <iostream>
#include <iomanip>
using namespace std;

cCandidate::cCandidate(): ma(""), ten(""), ngaySinh(""),diemToan(0), diemVan(0), diemAnh(0) {}

cCandidate::cCandidate(string m, string t, string ns,
    double toan, double van, double anh): ma(m), ten(t), ngaySinh(ns), diemToan(toan), diemVan(van), diemAnh(anh) {}

string cCandidate::getMa() const { return ma; }
string cCandidate::getTen() const { return ten; }
string cCandidate::getNgaySinh() const { return ngaySinh; }
double cCandidate::getDiemToan() const { return diemToan; }
double cCandidate::getDiemVan() const { return diemVan; }
double cCandidate::getDiemAnh() const { return diemAnh; }


void cCandidate::setMa(const string& m){ ma = m; }
void cCandidate::setTen(const string& t){ ten = t; }
void cCandidate::setNgaySinh(const string& ns){ ngaySinh = ns;}
void cCandidate::setDiemToan(double d){ diemToan = d; }
void cCandidate::setDiemVan (double d) { diemVan = d; }
void cCandidate::setDiemAnh (double d) { diemAnh = d; }


// tinhTongDiem: tinh tong 3 mon
double cCandidate::tinhTongDiem() const {
    return diemToan + diemVan + diemAnh;
}


// nhap: nhap thong tin thi sinh
void cCandidate::nhap() {
    cout << "  Ma thi sinh : "; cin >> ma;
    cin.ignore();
    cout << "  Ho ten      : "; getline(cin, ten);
    cout << "  Ngay sinh   : "; cin >> ngaySinh;
    cout << "  Diem Toan   : "; cin >> diemToan;
    cout << "  Diem Van    : "; cin >> diemVan;
    cout << "  Diem Anh    : "; cin >> diemAnh;
}


// xuat: in 1 dong thong tin thi sinh
void cCandidate::xuat() const {
    cout << left
         << setw(10) << ma
         << setw(22) << ten
         << setw(14) << ngaySinh
         << setw(8)  << diemToan
         << setw(8)  << diemVan
         << setw(8)  << diemAnh
         << setw(8)  << tinhTongDiem()
         << "\n";
}
