/* Bài 17(lthdtbai17.cpp): Cho ma trận nguyên Amxn. Tính tổng và trung bình cộng
các phần tử của ma trận. Đưa ra ma trận chuyển vị của A. Ma trận Amxn đọc từ tệp văn bản "matran.txt".
*/

#include <iostream>
#include <stdio.h>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    FILE *f = fopen("matran.txt","r");
    int m,n,a[50][50];
    fscanf(f,"%d%d",&m,&n);

    int sum=0;
    for(int i=0;i<m;i++)
        for(int j=0;j<n;j++)
        {
            fscanf(f,"%d",&a[i][j]);
            sum += a[i][j];
        }

    cout << "Tong = " << sum << endl;
    cout << "TBC = " << (double)sum/(m*n) << endl;

    cout << "Chuyen vi:\n";
    for(int j=0;j<n;j++)
    {
        for(int i=0;i<m;i++)
            cout << a[i][j] << " ";
        cout << endl;
    }

    fclose(f);
    return 0;
}

//===Dinh nghia ham===
