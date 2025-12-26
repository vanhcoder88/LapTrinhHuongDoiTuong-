/* Bài 20(lthdtbai20.cpp): Viết chương trình nhập vào một thời gian có giờ và phút.
Tính và đưa ra màn hình thời gian sau n phút nhập vào từ bàn phím.

#include <iostream>
#include <stdio.h>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    int h,m,n;
    cin >> h >> m >> n;

    int total = h*60 + m + n;
    h = (total/60)%24;
    m = total%60;

    cout << h << ":" << m;
    return 0;
}

//===Dinh nghia ham===
