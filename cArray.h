#ifndef CARRAY_H
#define CARRAY_H

class cArray {
private:
    int* arr;
    int  n;
    bool laNguyenTo(int x) const;

public:
    cArray();
    ~cArray();

    void taoMangNgauNhien(int soLuong);
    void xuat()              const;
    int  demXuatHien(int x)  const;
    bool kiemTraTangDan()    const;
    int  timLeDuongNhoNhat() const;
    int  timNguyenToLonNhat()const;
    void sapXepTang();
    void sapXepGiam();
};

#endif
