#ifndef CNHANVIENSX_H
#define CNHANVIENSX_H

#include <string>
using namespace std;

class cNhanVienSX {
private:
    string maNV;
    string hoTen;
    int    ngay, thang, nam;
    int    soSanPham;
    double donGia;

public:
    cNhanVienSX();
    cNhanVienSX(string ma, string ten, int d, int t, int n, int sp, double dg);

    // Getters
    string getMaNV() const;
    string getHoTen() const;
    int    getNam() const;
    int    getSoSanPham() const;
    double getDonGia() const;

    // Setters
    void setMaNV (const string& m);
    void setHoTen (const string& t);
    void setSoSanPham(int sp);
    void setDonGia   (double dg);

    double tinhLuong()const;
    int    tinhTuoi() const;
    void   nhap();
    void   xuat() const;
};

#endif
