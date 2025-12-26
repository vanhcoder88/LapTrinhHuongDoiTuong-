/* Bài 26(lthdtbai26.cpp): Tính tổng n số phức. Yêu cầu dùng toán tử + để cộng hai số phức,
dùng toán tử nhập >> nhập vào số phức, dùng toán tử xuất << để đưa ra số phức ở dạng a + bi,
có thể khởi tạo giá trị ban đầu cho phần thực và phần ảo.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

class SoPhuc
{
public:
    double thuc, ao;
    SoPhuc(double t=0,double a=0){thuc=t;ao=a;}

    friend istream& operator>>(istream& in, SoPhuc &p)
    {
        in >> p.thuc >> p.ao;
        return in;
    }

    friend ostream& operator<<(ostream& out, SoPhuc p)
    {
        out << p.thuc << " + " << p.ao << "i";
        return out;
    }

    SoPhuc operator+(SoPhuc p)
    {
        return SoPhuc(thuc+p.thuc, ao+p.ao);
    }
};

//===Chuong chinh chinh===
int main()
{
    int n;
    cin >> n;

    SoPhuc tong;
    SoPhuc x;
    for(int i=0;i<n;i++)
    {
        cin >> x;
        tong = tong + x;
    }

    cout << tong;
    return 0;
}

//===Dinh nghia ham===
