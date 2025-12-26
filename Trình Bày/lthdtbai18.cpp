/* Bài 18(lthdtbai18.cpp): Nhập vào một danh sách n mặt hàng; mỗi mặt hàng có tên hàng, số lượng, đơn giá.
Tính tổng tiền của n mặt hàng.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    int n;
    cin >> n;

    double tong=0, sl, dg;
    for(int i=0;i<n;i++)
    {
        cin >> sl >> dg;
        tong += sl*dg;
    }

    cout << "Tong tien = " << tong;
    return 0;
}

//===Dinh nghia ham===
