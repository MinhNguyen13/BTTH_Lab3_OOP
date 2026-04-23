#include "cTamGiac.h"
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

//cTamGiac

cTamGiac::cTamGiac(){}

cTamGiac::cTamGiac(vector<Point> lst){
    Point_lst = lst;
}

// Nhap
void cTamGiac::nhap(){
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
void cTamGiac::xuat(){
    for(int i = 1; i <= numPoint; i++){
        cout << "Toa do diem " << i << ": "
             << Point_lst[i-1].x << " "
             << Point_lst[i-1].y << endl;
    }
}

// Khoang cach
float cTamGiac::dist(Point A, Point B){
    return sqrt((A.x - B.x)*(A.x - B.x) +
                (A.y - B.y)*(A.y - B.y));
}

// Kiem tra loai tam giac
void cTamGiac::kiemTra(){
    float a = dist(Point_lst[0], Point_lst[1]);
    float b = dist(Point_lst[0], Point_lst[2]);
    float c = dist(Point_lst[1], Point_lst[2]);

    if (a > b) swap(a, b);
    if (b > c) swap(b, c);
    if (a > b) swap(a, b);

    if(abs(a*a + b*b - c*c) < 1e-6)
        cout << "Tam giac vuong" << endl;
    else if(abs(a-b) < 1e-6 && abs(b-c) < 1e-6)
        cout << "Tam giac deu" << endl;
    else if(abs(a-b) < 1e-6 || abs(b-c) < 1e-6 || abs(a-c) < 1e-6)
        cout << "Tam giac can" << endl;
    else
        cout << "Tam giac thuong" << endl;
}

// Chu vi
void cTamGiac::tinhChuVi(){
    float res = 0;
    for(int i = 0; i < numPoint; i++){
        res += dist(Point_lst[i], Point_lst[(i+1)%3]);
    }
    cout << "Chu vi Tam giac = " << res << endl;
}

// Dien tich
void cTamGiac::tinhDienTich(){
    float res = 0.5 * abs(
        (Point_lst[1].x - Point_lst[0].x) * (Point_lst[2].y - Point_lst[0].y)
        - (Point_lst[2].x - Point_lst[0].x) * (Point_lst[1].y - Point_lst[0].y)
    );

    cout << "Dien tich Tam giac = " << res << endl;
}

// Tinh tien
void cTamGiac::tinhTien(){
    float dx, dy;
    cout << "Nhap dx, dy: ";
    cin >> dx >> dy;

    for(int i = 0; i < numPoint; i++){
        Point_lst[i].x += dx;
        Point_lst[i].y += dy;
    }
}

// Quay
void cTamGiac::quay(){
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
Point cTamGiac::getCentroid(Point A, Point B, Point C){
    return Point(
        (A.x + B.x + C.x) / 3,
        (A.y + B.y + C.y) / 3
    );
}

// Phong to
void cTamGiac::phongTo(){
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
void cTamGiac::thuNho(){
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
