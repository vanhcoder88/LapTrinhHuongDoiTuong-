/* Bài 15(lthdtbai15.cpp):
Tính tổng 2 phân số, đưa ra dạng chưa rút gọn và đã rút gọn.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

int UCLN(int a,int b);

//===Chuong chinh chinh===
int main()
{
    int a,b,c,d;
    cin >> a >> b >> c >> d;

    int tu = a*d + b*c;
    int mau = b*d;

    cout << "Chua rut gon: " << tu << "/" << mau << endl;

    int u = UCLN(tu,mau);
    cout << "Da rut gon: " << tu/u << "/" << mau/u << endl;

    return 0;
}

//===Dinh nghia ham===
int UCLN(int a,int b)
{
    while(b!=0)
    {
        int r=a%b;
        a=b;
        b=r;
    }
    return a;
}
