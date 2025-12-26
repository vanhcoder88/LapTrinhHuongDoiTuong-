/* ài 23(lthdtbai23.cpp): Nhập vào một số nguyên dương, đưa ra số nhị phân tương ứng.
Y/c trong chương trình có sử dụng ngăn xếp để chuyển từ số thập phân sang nhị phân.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    int n, stack[32], top = -1;
    cin >> n;

    while(n > 0)
    {
        stack[++top] = n % 2;
        n /= 2;
    }

    cout << "Nhi phan: ";
    while(top >= 0)
        cout << stack[top--];

    return 0;
}

//===Dinh nghia ham===
