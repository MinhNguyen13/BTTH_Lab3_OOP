#ifndef CPHANSO_H
#define CPHANSO_H

class cPhanSo {
private:
    int tuSo;
    int mauSo;

    int ucln(int a, int b) const;

public:
    cPhanSo();
    cPhanSo(int t, int m);

    int getTuSo()  const;
    int getMauSo() const;
    void setTuSo(int t);
    void setMauSo(int m);

    void rutGon();
    void nhap();
    void xuat() const;
    double toDouble() const;
    cPhanSo cong(const cPhanSo& ps) const;

    bool operator<(const cPhanSo& ps) const;
    bool operator>(const cPhanSo& ps) const;
};

#endif
