/* Bài 14(lthdtbai14.cpp):
Cộng 2 ma trận nguyên kích thước mxn.
Y/c viết hàm cộng ma trận, dùng mảng động.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    int m,n;
    cin >> m >> n;

    int **A = new int*[m];
    int **B = new int*[m];
    int **C = new int*[m];

    for(int i=0;i<m;i++)
    {
        A[i]=new int[n];
        B[i]=new int[n];
        C[i]=new int[n];
    }

    for(int i=0;i<m;i++)
        for(int j=0;j<n;j++)
            cin >> A[i][j];

    for(int i=0;i<m;i++)
        for(int j=0;j<n;j++)
            cin >> B[i][j];

    for(int i=0;i<m;i++)
        for(int j=0;j<n;j++)
            C[i][j] = A[i][j] + B[i][j];

    cout << "Ma tran tong:\n";
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
            cout << C[i][j] << " ";
        cout << endl;
    }

    return 0;
}

//===Dinh nghia ham===
