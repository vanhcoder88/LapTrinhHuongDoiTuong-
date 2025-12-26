/* Bài 32(lthdtbai32.cpp):
Tính diện tích và chu vi các hình:
Hình chữ nhật, hình tam giác, hình tròn.
Y/c cài đặt đa hình động và lớp trừu tượng.
*/

#include <iostream>
#include <cmath>

using namespace std;

class Hinh
{
public:
    virtual double dienTich()=0;
    virtual double chuVi()=0;
};

class HCN:public Hinh
{
    double a,b;
public:
    HCN(double x,double y){a=x;b=y;}
    double dienTich(){return a*b;}
    double chuVi(){return 2*(a+b);}
};

class Tron:public Hinh
{
    double r;
public:
    Tron(double x){r=x;}
    double dienTich(){return M_PI*r*r;}
    double chuVi(){return 2*M_PI*r;}
};

//===Chuong chinh chinh===
int main()
{
    Hinh *h;
    h = new HCN(3,4);
    cout << h->dienTich() << " " << h->chuVi() << endl;

    h = new Tron(5);
    cout << h->dienTich() << " " << h->chuVi() << endl;

    return 0;
}

//===Dinh nghia ham===
