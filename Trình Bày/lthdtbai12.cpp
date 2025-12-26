/* Bài 12(lthdtbai12.cpp):
Chuyển đổi xâu số nhị phân thành xâu số hex tương ứng.
*/

#include <iostream>
#include <stdio.h>
#include <string>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    string bin, hex="";
    int value = 0;

    cout << "Nhap so nhi phan: ";
    cin >> bin;

    for(int i=0;i<bin.length();i++)
        value = value*2 + (bin[i]-'0');

    while(value > 0)
    {
        int du = value % 16;
        if(du < 10) hex = char(du+'0') + hex;
        else hex = char(du-10+'A') + hex;
        value /= 16;
    }

    cout << "So hex = " << hex << endl;
    return 0;
}

//===Dinh nghia ham===
