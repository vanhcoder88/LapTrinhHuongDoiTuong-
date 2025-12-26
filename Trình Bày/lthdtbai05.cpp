/* Bài 05(lthdtbai05.cpp):
Nhập vào xâu ký tự số nhị phân có tối đa 16 bit.
Tính và đưa ra giá trị của số nhị phân đó.
Y/c sử dụng biến xâu động.
*/
#include <iostream>
#include <string>

using namespace std;

//===Chuong trinh chinh===
int main()
{
    string binary;          // xâu động chứa số nhị phân
    int decimal = 0;        // giá trị thập phân

    // Nhập xâu nhị phân
    cout << "Nhap so nhi phan (toi da 16 bit): ";
    cin >> binary;

    // Kiểm tra độ dài
    if (binary.length() > 16)
    {
        cout << "Loi: So nhi phan vuot qua 16 bit!" << endl;
        return 0;
    }

    // Chuyển nhị phân sang thập phân
    for (int i = 0; i < binary.length(); i++)
    {
        if (binary[i] != '0' && binary[i] != '1')
        {
            cout << "Loi: Xau khong phai so nhi phan!" << endl;
            return 0;
        }

        decimal = decimal * 2 + (binary[i] - '0');
    }

    // In kết quả
    cout << "Gia tri thap phan = " << decimal << endl;

    return 0;
}
