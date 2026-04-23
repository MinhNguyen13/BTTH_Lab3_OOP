#include "cDSPhanSo.h"
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;


// Ham private: kiem tra so nguyen to
bool cDSPhanSo::laNguyenTo(int x) const {
    if (x < 2) return false;
    for (int i = 2; i <= (int)sqrt((double)x); i++)
        if (x % i == 0) return false;
    return true;
}


cDSPhanSo::cDSPhanSo() : dsPhanSo(nullptr), n(0) {}

cDSPhanSo::~cDSPhanSo() { delete[] dsPhanSo; }


// nhap: nhap danh sach phan so
void cDSPhanSo::nhap() {
    cout << "Nhap so luong phan so: "; cin >> n;
    dsPhanSo = new cPhanSo[n];
    for (int i = 0; i < n; i++) {
        cout << "Phan so thu " << i + 1 << ":\n";
        dsPhanSo[i].nhap();
    }
}


// xuat: in toan bo danh sach
void cDSPhanSo::xuat() const {
    cout << "Danh sach: ";
    for (int i = 0; i < n; i++) {
        dsPhanSo[i].xuat();
        if (i < n - 1) cout << ",  ";
    }
    cout << endl;
}


// tinhTong: tinh tong tat ca phan so
cPhanSo cDSPhanSo::tinhTong() const {
    cPhanSo tong;
    for (int i = 0; i < n; i++)
        tong = tong.cong(dsPhanSo[i]);
    return tong;
}


// timMax: tim phan so co gia tri lon nhat
cPhanSo cDSPhanSo::timMax() const {
    int idx = 0;
    for (int i = 1; i < n; i++)
        if (dsPhanSo[i] > dsPhanSo[idx]) idx = i;
    return dsPhanSo[idx];
}

// timMin: tim phan so co gia tri nho nhat
cPhanSo cDSPhanSo::timMin() const {
    int idx = 0;
    for (int i = 1; i < n; i++)
        if (dsPhanSo[i] < dsPhanSo[idx]) idx = i;
    return dsPhanSo[idx];
}


// timTuNTLonNhat: tim phan so co tu so la so nguyen to lon nhat
cPhanSo cDSPhanSo::timTuNTLonNhat() const {
    int idxMax = -1;
    for (int i = 0; i < n; i++) {
        int tu = abs(dsPhanSo[i].getTuSo());
        if (laNguyenTo(tu)) {
            if (idxMax == -1 || tu > abs(dsPhanSo[idxMax].getTuSo()))
                idxMax = i;
        }
    }
    if (idxMax == -1) {
        cout << "(Khong co phan so nao co tu so la so nguyen to)\n";
        return cPhanSo(0, 1);
    }
    return dsPhanSo[idxMax];
}


// sapXepTang: sap xep tang dan
void cDSPhanSo::sapXepTang() {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (dsPhanSo[j] < dsPhanSo[i])
                swap(dsPhanSo[i], dsPhanSo[j]);
}

// sapXepGiam: sap xep giam dan
void cDSPhanSo::sapXepGiam() {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (dsPhanSo[j] > dsPhanSo[i])
                swap(dsPhanSo[i], dsPhanSo[j]);
}
