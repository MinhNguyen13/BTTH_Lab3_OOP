#include "cArray.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std;


// Ham private: kiem tra so nguyen to
bool cArray::laNguyenTo(int x) const {
    if (x < 2) return false;
    for (int i = 2; i <= (int)sqrt((double)x); i++)
        if (x % i == 0) return false;
    return true;
}


cArray::cArray() : arr(nullptr), n(0) {}

cArray::~cArray() { delete[] arr; }


// taoMangNgauNhien
void cArray::taoMangNgauNhien(int soLuong) {
    n = soLuong;
    delete[] arr;
    arr = new int[n];
    srand((unsigned)time(nullptr));
    for (int i = 0; i < n; i++)
        arr[i] = rand() % 100;
}

// xuat: in toan bo mang
void cArray::xuat() const {
    cout << "[ ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << "]\n";
}


// demXuatHien: dem so lan gia tri x xuat hien
int cArray::demXuatHien(int x) const {
    int count = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] == x) count++;
    return count;
}


// kiemTraTangDan: kiem tra mang co tang dan khong
bool cArray::kiemTraTangDan() const {
    for (int i = 0; i < n - 1; i++)
        if (arr[i] > arr[i + 1]) return false;
    return true;
}


// timLeDuongNhoNhat: tim so le duong nho nhat
int cArray::timLeDuongNhoNhat() const {
    int minVal = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] > 0 && arr[i] % 2 != 0) {
            if (minVal == -1 || arr[i] < minVal)
                minVal = arr[i];
        }
    }
    return minVal;
}


// timNguyenToLonNhat: tim so nguyen to lon nhat
int cArray::timNguyenToLonNhat() const {
    int maxNT = -1;
    for (int i = 0; i < n; i++)
        if (laNguyenTo(arr[i]) && arr[i] > maxNT)
            maxNT = arr[i];
    return maxNT;
}


// sapXepTang: sap xep tang dan - Bubble Sort
void cArray::sapXepTang() {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);
}


// sapXepGiam: sap xep giam dan - Selection Sort
void cArray::sapXepGiam() {
    for (int i = 0; i < n - 1; i++) {
        int idxMax = i;
        for (int j = i + 1; j < n; j++)
            if (arr[j] > arr[idxMax]) idxMax = j;
        swap(arr[i], arr[idxMax]);
    }
}
