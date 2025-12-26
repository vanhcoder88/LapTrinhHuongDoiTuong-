/* Bài 07(lthdtbai07.cpp):
Nhập vào một xâu ký tự.
Đảo ngược xâu vừa nhập.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    char s[200];

    // Nhập xâu
    cout << "Nhap xau: ";
    gets(s);

    // Tìm độ dài xâu
    int len = 0;
    while (s[len] != '\0') len++;

    // In xâu đảo ngược
    cout << "Xau dao nguoc: ";
    for (int i = len - 1; i >= 0; i--)
        cout << s[i];

    cout << endl;
    return 0;
};

//===Dinh nghia ham===
