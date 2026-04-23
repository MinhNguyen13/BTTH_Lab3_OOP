#include "cPhanSo.h"
#include <iostream>
#include <cmath>
using namespace std;


// Ham private: tinh uoc chung lon nhat
int cPhanSo::ucln(int a, int b) const {
    a = abs(a); b = abs(b);
    while (b != 0) { int t = b; b = a % b; a = t; }
    return a;
}


cPhanSo::cPhanSo() : tuSo(0), mauSo(1) {}

cPhanSo::cPhanSo(int t, int m) : tuSo(t), mauSo(m == 0 ? 1 : m) {
    rutGon();
}


int  cPhanSo::getTuSo()  const { return tuSo; }
int  cPhanSo::getMauSo() const { return mauSo; }
void cPhanSo::setTuSo(int t)  { tuSo  = t; }
void cPhanSo::setMauSo(int m) { mauSo = (m == 0) ? 1 : m; }


// rutGon: rut gon phan so ve dang toi gian
void cPhanSo::rutGon() {
    if (mauSo < 0) { tuSo = -tuSo; mauSo = -mauSo; }
    int u = ucln(abs(tuSo), mauSo);
    if (u != 0) { tuSo /= u; mauSo /= u; }
}


// nhap: nhap phan so tu ban phim
void cPhanSo::nhap() {
    cout << "  Nhap tu so: "; cin >> tuSo;
    do {
        cout << "  Nhap mau so (khac 0): "; cin >> mauSo;
    } while (mauSo == 0);
    rutGon();
}


// xuat: in phan so ra man hinh
void cPhanSo::xuat() const {
    if (mauSo == 1) cout << tuSo;
    else            cout << tuSo << "/" << mauSo;
}


// toDouble: doi phan so sang so thuc
double cPhanSo::toDouble() const { return (double)tuSo / mauSo; }


// cong: cong 2 phan so
cPhanSo cPhanSo::cong(const cPhanSo& ps) const {
    return cPhanSo(tuSo * ps.mauSo + ps.tuSo * mauSo, mauSo * ps.mauSo);
}


// Toan tu so sanh (theo gia tri thuc)
bool cPhanSo::operator<(const cPhanSo& ps) const { return toDouble() < ps.toDouble(); }
bool cPhanSo::operator>(const cPhanSo& ps) const { return toDouble() > ps.toDouble(); }
