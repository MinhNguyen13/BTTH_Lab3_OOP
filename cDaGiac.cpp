#include "cDaGiac.h"
#include <bits/stdc++.h>
using namespace std;

const float PI = 3.14;

//POINT

Point::Point() {
    x = 0;
    y = 0;
}

Point::Point(float xVal, float yVal) {
    x = xVal;
    y = yVal;
}

void Point::quayMotDiem(const Point& trucXoay, float gocQuay){
    float rad = gocQuay * PI / 180.0;

    float xNew = trucXoay.x + (x - trucXoay.x) * cos(rad) - (y - trucXoay.y) * sin(rad);
    float yNew = trucXoay.y + (x - trucXoay.x) * sin(rad) + (y - trucXoay.y) * cos(rad);

    x = xNew;
    y = yNew;
}

//cDaGiac

cDaGiac::cDaGiac(){}

cDaGiac::cDaGiac(vector<Point> lst){
    Point_lst = lst;
}

// Nhap
void cDaGiac::nhap(){
    cout<<"Nhap so luong dinh: "; cin>>numPoint;
    vector<Point> lst;
    for(int i = 1; i <= numPoint; i++){
        float x, y;
        cout << "Nhap toa do diem " << i << ": ";
        cin >> x >> y;
        lst.push_back(Point(x, y));
    }
    Point_lst = lst;
}

// Xuat
void cDaGiac::xuat(){
    for(int i = 1; i <= numPoint; i++){
        cout << "Toa do diem " << i << ": "
             << Point_lst[i-1].x << " "
             << Point_lst[i-1].y << endl;
    }
}

// Khoang cach
float cDaGiac::dist(Point A, Point B){
    return sqrt((A.x - B.x)*(A.x - B.x) +
                (A.y - B.y)*(A.y - B.y));
}

// Chu vi
void cDaGiac::tinhChuVi(){
    float res = 0;
    for(int i = 0; i < numPoint; i++){
        res += dist(Point_lst[i], Point_lst[(i+1)%3]);
    }
    cout << "Chu vi Da giac = " << res << endl;
}

// Dien tich
void cDaGiac::tinhDienTich(){
    float res =0;
    for(int i =0;i<numPoint; i++){
        int nxt = (i+1)%numPoint;
        res += Point_lst[i].x*Point_lst[nxt].y-Point_lst[i].y*Point_lst[nxt].x;
    }
    res = abs(res)/2;
    cout << "Dien tich Da giac = " << res << endl;
}

// Tinh tien
void cDaGiac::tinhTien(){
    float dx, dy;
    cout << "Nhap dx, dy: ";
    cin >> dx >> dy;

    for(int i = 0; i < numPoint; i++){
        Point_lst[i].x += dx;
        Point_lst[i].y += dy;
    }
}

// Quay
void cDaGiac::quay(){
    cout << "Nhap toa do diem truc quay: ";
    float x, y;
    cin >> x >> y;
    Point trucXoay(x, y);

    float gocQuay;
    cout << "Goc quay: ";
    cin >> gocQuay;

    for(int i = 0; i < numPoint; i++){
        Point_lst[i].quayMotDiem(trucXoay, gocQuay);
    }
}

// Lay trong tam
Point cDaGiac::getCentroid(Point A, Point B, Point C){
    Point centroid;
    for(int i =0;i<numPoint;i++){
        int nxt= (i+1)%numPoint;
        centroid.x += (Point_lst[i].x+Point_lst[i+1].x)*(Point_lst[i].x*Point_lst[nxt].y-Point_lst[i].y*Point_lst[nxt].x);
        centroid.y += (Point_lst[i].y+Point_lst[i+1].y)*(Point_lst[i].x*Point_lst[nxt].y-Point_lst[i].y*Point_lst[nxt].x);
    }
    centroid.x/=6;
    centroid.y/=6;

    return centroid;
}

// Phong to
void cDaGiac::phongTo(){
    float times;
    cout << "Phong to gap may lan? ";
    cin >> times;

    Point trongTam = getCentroid(Point_lst[0], Point_lst[1], Point_lst[2]);

    for(int i = 0; i < numPoint; i++){
        float x = Point_lst[i].x;
        float y = Point_lst[i].y;

        Point_lst[i].x = trongTam.x + times * (x - trongTam.x);
        Point_lst[i].y = trongTam.y + times * (y - trongTam.y);
    }
}

// Thu nho
void cDaGiac::thuNho(){
    float times;
    cout << "Thu nho gap may lan? ";
    cin >> times;

    Point trongTam = getCentroid(Point_lst[0], Point_lst[1], Point_lst[2]);

    for(int i = 0; i < numPoint; i++){
        float x = Point_lst[i].x;
        float y = Point_lst[i].y;

        Point_lst[i].x = trongTam.x + (1.0 / times) * (x - trongTam.x);
        Point_lst[i].y = trongTam.y + (1.0 / times) * (y - trongTam.y);
    }
}
