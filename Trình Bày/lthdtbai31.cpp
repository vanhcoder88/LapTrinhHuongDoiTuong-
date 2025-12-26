/* Bài 31(lthdtbai31.cpp):
Thời điểm là một loại ngày tháng và cũng là một loại thời gian.
Ngày tháng có ngày, tháng, năm.
Thời gian có giờ và phút.
Nhập vào một thời điểm, đưa ra ngày và thời gian của thời điểm đó
ở dạng dd/mm/yy - h:mm.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

class NgayThang
{
protected:
    int d,m,y;
};

class ThoiGian
{
protected:
    int h,ph;
};

class ThoiDiem : public NgayThang, public ThoiGian
{
public:
    void nhap()
    {
        cin >> d >> m >> y >> h >> ph;
    }
    void xuat()
    {
        printf("%02d/%02d/%02d - %d:%02d", d, m, y%100, h, ph);
    }
};

//===Chuong chinh chinh===
int main()
{
    ThoiDiem t;
    t.nhap();
    t.xuat();
    return 0;
}

//===Dinh nghia ham===
