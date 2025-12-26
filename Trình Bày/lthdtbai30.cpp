/* Bài 30(lthdtbai30.cpp): Một nhân sự nói chung có họ tên và ngày sinh. Nhân viên trong
một công ty là một loại nhân sự nhưng có thêm mã nhân viên và hệ số lương. Lãnh đạo
trong công ty là một loại nhân viên có thêm chức vụ. Nhập vào thông tin của một số nhân viên
và lãnh đạo trong công ty. Đưa ra các thông tin đã nhập.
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

class NhanVien:public NhanSu
{
protected:
    int ma;
public:
    void nhap()
    {
        NhanSu::nhap();
        cin>>ma;
    }
    void xuat()
    {
        NhanSu::xuat();
        cout<<" - "<<ma;
    }
};

//===Chuong chinh chinh===
int main()
{
    NhanVien nv;
    nv.nhap();
    nv.xuat();
    return 0;
}

//===Dinh nghia ham===
