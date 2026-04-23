#ifndef CDATHUC_H
#define CDATHUC_H

class cDaThuc {
private:
    double* heSo;
    int bac;

public:
    cDaThuc();
    cDaThuc(int n);
    cDaThuc(const cDaThuc& dt);
    ~cDaThuc();

    cDaThuc& operator=(const cDaThuc& dt);

    void nhap();
    void xuat() const;
    double  tinhGiaTri(double x) const;
    cDaThuc cong(const cDaThuc& dt) const;
    cDaThuc tru (const cDaThuc& dt) const;
};

#endif
