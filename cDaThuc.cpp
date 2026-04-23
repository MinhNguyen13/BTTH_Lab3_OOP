#include "cDaThuc.h"
#include <iostream>
#include <cmath>
using namespace std;

cDaThuc::cDaThuc() : bac(0) {
    heSo = new double[1];
    heSo[0] = 0;
}

cDaThuc::cDaThuc(int n) : bac(n) {
    heSo = new double[bac + 1];
    for (int i = 0; i <= bac; i++) heSo[i] = 0;
}

cDaThuc::cDaThuc(const cDaThuc& dt) : bac(dt.bac) {
    heSo = new double[bac + 1];
    for (int i = 0; i <= bac; i++) heSo[i] = dt.heSo[i];
}

cDaThuc::~cDaThuc() { delete[] heSo; }

cDaThuc& cDaThuc::operator=(const cDaThuc& dt) {
    if (this != &dt) {
        delete[] heSo;
        bac  = dt.bac;
        heSo = new double[bac + 1];
        for (int i = 0; i <= bac; i++) heSo[i] = dt.heSo[i];
    }
    return *this;
}


// nhap: nhap da thuc tu ban phim
void cDaThuc::nhap() {
    cout << "Nhap bac da thuc: "; cin >> bac;
    delete[] heSo;
    heSo = new double[bac + 1];
    cout << "Nhap he so (tu bac cao den bac thap):\n";
    for (int i = 0; i <= bac; i++) {
        cout << "  He so x^" << (bac - i) << ": ";
        cin >> heSo[i];
    }
}


// xuat: in da thuc theo dang chuan
void cDaThuc::xuat() const {
    bool printed = false;
    for (int i = 0; i <= bac; i++) {
        if (heSo[i] == 0) continue;
        int mu = bac - i;
        double absHeSo = fabs(heSo[i]);

        if (printed) cout << (heSo[i] > 0 ? " + " : " - ");
        else if (heSo[i] < 0) cout << "-";

        if (mu == 0) cout << absHeSo;
        else if (absHeSo != 1.0) cout << absHeSo;

        if      (mu == 1)  cout << "x";
        else if (mu  > 1)  cout << "x^" << mu;

        printed = true;
    }
    if (!printed) cout << "0";
    cout << "\n";
}


// tinhGiaTri: tinh P(x) voi gia tri x cho truoc
double cDaThuc::tinhGiaTri(double x) const {
    double result = heSo[0];
    for (int i = 1; i <= bac; i++)
        result = result * x + heSo[i];
    return result;
}


// cong: cong 2 da thuc

cDaThuc cDaThuc::cong(const cDaThuc& dt) const {
    int bacMax = (bac > dt.bac) ? bac : dt.bac;
    cDaThuc kq(bacMax);
    for (int i = 0; i <= bac;i++) kq.heSo[bacMax - bac + i] += heSo[i];
    for (int i = 0; i <= dt.bac; i++) kq.heSo[bacMax - dt.bac + i] += dt.heSo[i];
    return kq;
}

// tru: tru 2 da thuc (this - dt)
cDaThuc cDaThuc::tru(const cDaThuc& dt) const {
    int bacMax = (bac > dt.bac) ? bac : dt.bac;
    cDaThuc kq(bacMax);
    for(int i =0;i<=bac;i++) kq.heSo[bacMax - bac+ i] += heSo[i];
    for(int i =0; i<=dt.bac;i++) kq.heSo[bacMax - dt.bac+i] -= dt.heSo[i];
    return kq;
}
