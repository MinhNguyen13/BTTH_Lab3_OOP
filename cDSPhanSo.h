#ifndef CDSPHANSO_H
#define CDSPHANSO_H

#include "cPhanSo.h"

class cDSPhanSo {
private:
    cPhanSo* dsPhanSo;
    int      n;

    bool laNguyenTo(int x) const;

public:
    cDSPhanSo();
    ~cDSPhanSo();

    void nhap();
    void xuat() const;

    cPhanSo tinhTong()        const;
    cPhanSo timMax()          const;
    cPhanSo timMin()          const;
    cPhanSo timTuNTLonNhat()  const;

    void sapXepTang();
    void sapXepGiam();
};

#endif
