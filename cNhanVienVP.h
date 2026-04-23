#ifndef CNHANVIENVP_H
#define CNHANVIENVP_H

#include <string>
using namespace std;

class cNhanVienVP {
private:
    string maNV;
    string hoTen;
    int ngay, thang, nam;
    double luong;

public:
    cNhanVienVP();
    cNhanVienVP(string ma, string ten, int d, int t, int n, double l);

    // Getters
    string getMaNV() const;
    string getHoTen()const;
    int    getNam() const;
    double getLuong() const;

    // Setters
    void setMaNV (const string& m);
    void setHoTen(const string& t);
    void setLuong(double l);

    int  tinhTuoi() const;
    void nhap();
    void xuat()const;
};

#endif
