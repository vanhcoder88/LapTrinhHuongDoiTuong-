/* Bài 11(lthdtbai11.cpp):
Nhập vào một dãy n số nguyên.
Sắp xếp dãy số giảm dần theo giải thuật sủi bọt.
Y/c viết 1 hàm sắp xếp và 1 hàm hoán đổi.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

void hoanDoi(int &a, int &b);
void bubbleSort(int a[], int n);

//===Chuong chinh chinh===
int main()
{
    int n, a[100];

    cout << "Nhap n: ";
    cin >> n;

    for(int i=0;i<n;i++)
        cin >> a[i];

    bubbleSort(a, n);

    cout << "Mang giam dan: ";
    for(int i=0;i<n;i++)
        cout << a[i] << " ";

    return 0;
}

//===Dinh nghia ham===
void hoanDoi(int &a, int &b)
{
    int t = a;
    a = b;
    b = t;
}

void bubbleSort(int a[], int n)
{
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-1-i;j++)
            if(a[j] < a[j+1])
                hoanDoi(a[j], a[j+1]);
}
