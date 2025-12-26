/* Bài 09(lthdtbai09.cpp):
Nhập ma trận số nguyên mxn.
Tìm phần tử lớn nhất trong ma trận.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    int m, n;
    int a[50][50];

    cout << "Nhap so dong m: ";
    cin >> m;
    cout << "Nhap so cot n: ";
    cin >> n;

    // Nhập ma trận
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
        {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }

    int max = a[0][0];

    // Tìm phần tử lớn nhất
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            if (a[i][j] > max)
                max = a[i][j];

    cout << "Phan tu lon nhat = " << max << endl;
    return 0;
};

//===Dinh nghia ham===
