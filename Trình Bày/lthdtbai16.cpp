/* Bài 16(lthdtbai16.cpp):
Cho điểm A(x1,y1) và B(x2,y2).
Tính khoảng cách AB.
*/

#include <iostream>
#include <stdio.h>
#include <cmath>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    double x1,y1,x2,y2;
    cin >> x1 >> y1 >> x2 >> y2;

    double d = sqrt(pow(x2-x1,2)+pow(y2-y1,2));
    cout << "Khoang cach AB = " << d;

    return 0;
}

//===Dinh nghia ham===
