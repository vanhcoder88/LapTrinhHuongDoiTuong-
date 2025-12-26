// DE:
/*
Bài 01 (lthdtbai01.cpp): Tính diện tích và chu vi hình tam giác có 3 cạnh a,b,c.
Ba cạnh a,b,c có thể nhập vào từ bàn phím hoặc từ tệp văn bản.
*/

#include <iostream>
#include <stdio.h>
#include <math.h>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    int a, b, c, p;
    float s;

    cout << "Nhap a: ";
    cin >> a;
    cout << "Nhap b: ";
    cin >> b;
    cout << "Nhap c: ";
    cin >> c;

    if (a + b <= c || b + c <= a || c + a <= b)
    {
        cout << "Khong phai tam giac";
    }
    else
    {
        cout << "Chu vi la: " << a + b + c << "\n";
        p = (a + b + c) / 2;
        s = sqrt(p * (p - a) * (p - b) * (p - c));
        cout << "Dien tich la: " << s;
    }

    cout << endl;
    return 0;
}

//===Dinh nghia ham===
