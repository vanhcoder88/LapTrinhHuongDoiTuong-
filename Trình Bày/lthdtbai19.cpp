/* BBài 19(lthdtbai19.cpp): Nhập vào xâu ký tự số nhị phân có tối đa 16 bit.
Tính và đưa ra giá trị của số nhị phân đó. Đưa ra màn hình số hex tương ứng với số nhị phân.
*/

#include <iostream>
#include <stdio.h>
#include <string>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    string bin;
    int val=0;

    cin >> bin;
    for(int i=0;i<bin.length();i++)
        val = val*2 + (bin[i]-'0');

    cout << "Thap phan: " << val << endl;
    cout << "Hex: " << hex << val << endl;

    return 0;
}

//===Dinh nghia ham===
