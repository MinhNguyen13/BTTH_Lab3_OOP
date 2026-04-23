#ifndef CDAGIAC_H
#define CDAGIAC_H

#include <vector>
using namespace std;

struct Point {
    float x, y;
    Point();
    Point(float x, float y);
    void quayMotDiem(const Point& trucXoay, float gocQuay);
};

class cDaGiac {
private:
    vector<Point> Point_lst;
    int numPoint;

public:
    cDaGiac();
    cDaGiac(vector<Point> lst);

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

