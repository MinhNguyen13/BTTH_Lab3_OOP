#include "cListCandidate.h"
#include <iostream>
#include <iomanip>
using namespace std;


// Ham private: in tieu de bang
void cListCandidate::inTieuDe() const {
    cout << left
         << setw(10) << "Ma TS"
         << setw(22) << "Ho Ten"
         << setw(14) << "Ngay Sinh"
         << setw(8)  << "Toan"
         << setw(8)  << "Van"
         << setw(8)  << "Anh"
         << setw(8)  << "Tong"
         << "\n" << string(78, '-') << "\n";
}

cListCandidate::cListCandidate() : ds(nullptr), n(0) {}

cListCandidate::~cListCandidate() { delete[] ds; }

// nhap: nhap danh sach n thi sinh
void cListCandidate::nhap() {
    cout << "Nhap so luong thi sinh: "; cin >> n;
    ds = new cCandidate[n];
    for (int i = 0; i < n; i++) {
        cout << "\nThi sinh thu " << i + 1 << ":\n";
        ds[i].nhap();
    }
}

// xuat: in toan bo danh sach
void cListCandidate::xuat() const {
    inTieuDe();
    for (int i = 0; i < n; i++) ds[i].xuat();
}


// xuatDiemTren15: in cac thi sinh co tong diem > 15
void cListCandidate::xuatDiemTren15() const {
    cout << "\nCac thi sinh co tong diem > 15:\n";
    inTieuDe();
    bool co = false;
    for (int i = 0; i < n; i++) {
        if (ds[i].tinhTongDiem() > 15) { ds[i].xuat(); co = true; }
    }
    if (!co) cout << "Khong co thi sinh nao thoa man.\n";
}


// timDiemCaoNhat: tim va in thi sinh co tong diem cao nhat
void cListCandidate::timDiemCaoNhat() const {
    int idx = 0;
    for (int i = 1; i < n; i++)
        if (ds[i].tinhTongDiem() > ds[idx].tinhTongDiem()) idx = i;
    cout << "\nThi sinh co tong diem cao nhat:\n";
    inTieuDe();
    ds[idx].xuat();
}


// sapXepGiamTheoTong: sap xep giam dan theo tong diem
void cListCandidate::sapXepGiamTheoTong() {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (ds[j].tinhTongDiem() < ds[j + 1].tinhTongDiem())
                swap(ds[j], ds[j + 1]);
}
