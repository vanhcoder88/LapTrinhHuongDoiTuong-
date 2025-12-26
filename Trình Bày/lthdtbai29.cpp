/*Bài 29(lthdtbai29.cpp): Một nhân sự luôn có họ tên và ngày sinh.
Sinh viên là một loại nhân sự có thêm mã sinh viên và điểm tbc.
Nhập vào thông tin của một sinh viên. Đưa ra màn hình các thông tin về sinh viên có kèm theo
đánh gia, nếu điểm TBC >=8.0 thì đánh giá là sinh viên giỏi.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

class NhanSu
{
protected:
    char ten[50];
};

class SinhVien:public NhanSu
{
    float diem;
public:
    void nhap()
    {
        cin.ignore();
        gets(ten);
        cin >> diem;
    }
    void xuat()
    {
        cout << ten << " - " << diem;
        if(diem>=8) cout<<" (Gioi)";
    }
};

//===Chuong chinh chinh===
int main()
{
    SinhVien sv;
    sv.nhap();
    sv.xuat();
    return 0;
}

//===Dinh nghia ham===
