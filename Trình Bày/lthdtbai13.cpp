/* Bài 13(lthdtbai13.cpp):
Cho 2 dãy số nguyên đã sắp xếp tăng dần.
Trộn 2 dãy và trả về dãy kết quả.
Y/c dùng mảng động.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    int n;
    cout << "Nhap n: ";
    cin >> n;

    int *a = new int[n];
    int *b = new int[n];
    int *c = new int[2*n];

    for(int i=0;i<n;i++) cin >> a[i];
    for(int i=0;i<n;i++) cin >> b[i];

    int i=0,j=0,k=0;
    while(i<n && j<n)
        c[k++] = (a[i] < b[j]) ? a[i++] : b[j++];

    while(i<n) c[k++] = a[i++];
    while(j<n) c[k++] = b[j++];

    cout << "Day tron: ";
    for(i=0;i<2*n;i++) cout << c[i] << " ";

    delete[] a; delete[] b; delete[] c;
    return 0;
}

//===Dinh nghia ham===
