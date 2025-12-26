/* Bài 21(lthdtbai21.cpp): Viết chương trình nhập vào n số phức. Đưa các số phức đã nhập ra màn hình.
Yêu cầu trong chương trình phải tạo đối tượng động.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

struct SoPhuc
{
    double thuc, ao;
};

//===Chuong chinh chinh===
int main()
{
    int n;
    cin >> n;

    SoPhuc *sp = new SoPhuc[n];

    for(int i=0;i<n;i++)
        cin >> sp[i].thuc >> sp[i].ao;

    cout << "Danh sach so phuc:\n";
    for(int i=0;i<n;i++)
        cout << sp[i].thuc << " + " << sp[i].ao << "i\n";

    delete[] sp;
    return 0;
}

//===Dinh nghia ham===
