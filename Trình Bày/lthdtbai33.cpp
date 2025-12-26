/* Bài 33(lthdtbai33.cpp):
Quản lý nhân sự của trường học.
Gồm giảng viên và sinh viên.
Đánh giá giỏi:
- Giảng viên: số bài báo >=5
- Sinh viên: điểm TBC >=8.0
Y/c cài đặt đa hình động.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

class NhanSu
{
protected:
    char ten[50];
public:
    virtual void nhap(){cin.ignore();gets(ten);}
    virtual void xuat(){cout<<ten;}
};

class GiangVien:public NhanSu
{
    int baibao;
public:
    void nhap()
    {
        NhanSu::nhap();
        cin >> baibao;
    }
    void xuat()
    {
        NhanSu::xuat();
        if(baibao>=5) cout<<" (Gioi)";
    }
};

class SinhVien:public NhanSu
{
    float diem;
public:
    void nhap()
    {
        NhanSu::nhap();
        cin >> diem;
    }
    void xuat()
    {
        NhanSu::xuat();
        if(diem>=8) cout<<" (Gioi)";
    }
};

//===Chuong chinh chinh===
int main()
{
    NhanSu *p;
    p = new SinhVien;
    p->nhap();
    p->xuat();
    return 0;
}

//===Dinh nghia ham===
