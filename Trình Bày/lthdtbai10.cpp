
/* Bài 10(lthdtbai10.cpp):Nhập vào một danh sách n mặt hàng; mỗi mặt hàng
có tên hàng, số lượng, đơn giá.Tính tổng tiền của n mặt hàng.
Y/c viết hàm nhận vào danh sách n mặt hàng, tính và trả về tổng tiền.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

//===Khai bao cau truc===
struct SinhVien
{
    char maSV[20];
    char hoTen[50];
    float diemTB;
};

//===Chuong chinh chinh===
int main()
{
    FILE *f;
    int n;
    SinhVien sv;

    // Ghi file
    f = fopen("sinhvien.txt", "w");
    cout << "Nhap so sinh vien: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Ma SV: ";
        cin >> sv.maSV;
        cout << "Ho ten: ";
        cin >> sv.hoTen;
        cout << "Diem TB: ";
        cin >> sv.diemTB;

        fprintf(f, "%s %s %.2f\n", sv.maSV, sv.hoTen, sv.diemTB);
    }
    fclose(f);

    // Đọc file
    f = fopen("sinhvien.txt", "r");
    cout << "\nDanh sach sinh vien:\n";

    while (fscanf(f, "%s %s %f", sv.maSV, sv.hoTen, &sv.diemTB) != EOF)
    {
        cout << sv.maSV << " "
             << sv.hoTen << " "
             << sv.diemTB << endl;
    }

    fclose(f);
    return 0;
};

//===Dinh nghia ham===
