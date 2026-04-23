#ifndef TAMGIAC_H
#define TAMGIAC_H

#include <vector>
using namespace std;

struct Point {
    float x, y;
    Point();
    Point(float x, float y);
    void quayMotDiem(const Point& trucXoay, float gocQuay);
};

class cTamGiac {
private:
    vector<Point> Point_lst;
    const int numPoint = 3;

public:
    cTamGiac();
    cTamGiac(vector<Point> lst);

    void nhap();
    void xuat();

    float dist(Point A, Point B);
    void kiemTra();
    void tinhChuVi();
    void tinhDienTich();

    void tinhTien();
    void quay();

    Point getCentroid(Point A, Point B, Point C);
    void phongTo();
    void thuNho();
};

#endif
