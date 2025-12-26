//De: /* Bài 02(lthdtbai02.cpp): Tính gần đúng sinx với độ chính xác 10^-4 theo công thức sau: sinx = x - x^3/3! + x^5/5! + ... + (-1)^n * x^(2*n+1)/(2*n+1)! + ...*/  

#include <iostream>
#include <stdio.h>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    double x;
    double sinx = 0;
    double term;
    int n = 0;

    cout << "Nhap x (rad): ";
    cin >> x;

    term = x;        // số hạng đầu tiên
    sinx = term;

    while (fabs(term) >= 1e-4)
    {
        n++;
        term = -term * x * x / ((2*n) * (2*n + 1));
        sinx += term;
    }

    cout << "Gia tri gan dung sin(x) = " << sinx << endl;

    cout << endl;
    return 0;
};

//===Dinh nghia ham===
