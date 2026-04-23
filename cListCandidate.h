#ifndef CLISTCANDIDATE_H
#define CLISTCANDIDATE_H

#include "cCandidate.h"

class cListCandidate {
private:
    cCandidate* ds;
    int n;
    void inTieuDe() const;

public:
    cListCandidate();
    ~cListCandidate();

    void nhap();
    void xuat()const;
    void xuatDiemTren15()const;
    void timDiemCaoNhat() const;
    void sapXepGiamTheoTong();
};

#endif
