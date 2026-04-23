#ifndef CCANDIDATE_H
#define CCANDIDATE_H

#include <string>
using namespace std;

class cCandidate {
private:
    string ma;
    string ten;
    string ngaySinh;
    double diemToan;
    double diemVan;
    double diemAnh;

public:
    cCandidate();
    cCandidate(string ma, string ten, string ns,
               double toan, double van, double anh);

    // Getters
    string getMa() const;
    string getTen() const;
    string getNgaySinh() const;
    double getDiemToan() const;
    double getDiemVan() const;
    double getDiemAnh() const;

    // Setters
    void setMa(const string& m);
    void setTen(const string& t);
    void setNgaySinh(const string& ns);
    void setDiemToan(double d);
    void setDiemVan(double d);
    void setDiemAnh(double d);

    double tinhTongDiem() const;
    void nhap();
    void xuat() const;
};

#endif
