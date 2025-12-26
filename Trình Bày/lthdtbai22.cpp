/* Bài 22(lthdtbai22.cpp): Viết chương trình nhập vào danh sách n sinh viên,
mỗi sinh viên có thông tin về mã sinh viên, tên và điểm tbc.
Mã SV là các số nguyên được lấy tự động có giá trị từ 11 trở đi.
Đưa ra màn hình số lượng (không dùng n) và danh sách sinh viên đã nhập.
Yêu cầu trong chương trình có sử dụng biến tĩnh và hàm tĩnh;
sử dụng mảng đối tượng động.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

class SinhVien
{
    static int dem;
    int ma;
    char ten[50];
    float diem;
public:
    SinhVien()
    {
        ma = ++dem;
    }
    void nhap()
    {
        cin.ignore();
        gets(ten);
        cin >> diem;
    }
    void xuat()
    {
        cout << ma << " - " << ten << " - " << diem << endl;
    }
    static int soLuong()
    {
        return dem;
    }
};
int SinhVien::dem = 10;

//===Chuong chinh chinh===
int main()
{
    int n;
    cin >> n;

    SinhVien *ds = new SinhVien[n];
    for(int i=0;i<n;i++)
        ds[i].nhap();

    cout << "So sinh vien: " << SinhVien::soLuong() << endl;
    for(int i=0;i<n;i++)
        ds[i].xuat();

    delete[] ds;
    return 0;
}

//===Dinh nghia ham===
