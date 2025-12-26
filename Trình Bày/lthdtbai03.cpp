//De: 
/* Bài 03(lthdtbai03.cpp): 
Cho tệp văn bản chứa dãy số nguyên dương a1,a2,a3...,an.
Đọc vào dãy số, đưa các số lẻ về đầu dãy, các số chẵn về cuối dãy.
Ghi dãy số sau khi thay đổi ra tệp "ketqua-lthdtbai01.txt".
Y/c sử dụng mảng động chứa dãy số. */

#include <iostream>
#include <stdio.h>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    FILE *f = fopen("dayso.txt", "r");
    FILE *fo = fopen("ketqua-lthdtbai01.txt", "w");

    if (f == NULL || fo == NULL) {
        cout << "Khong mo duoc file!\n";
        return 1;
    }

    int n;
    fscanf(f, "%d", &n);

    int *a = new int[n];
    for (int i = 0; i < n; i++)
        fscanf(f, "%d", &a[i]);

    int *b = new int[n];
    int k = 0;

    // Đưa số lẻ lên đầu
    for (int i = 0; i < n; i++)
        if (a[i] % 2 != 0)
            b[k++] = a[i];

    // Đưa số chẵn về cuối
    for (int i = 0; i < n; i++)
        if (a[i] % 2 == 0)
            b[k++] = a[i];

    // Ghi ra file kết quả
    for (int i = 0; i < n; i++)
        fprintf(fo, "%d ", b[i]);

    delete[] a;
    delete[] b;
    fclose(f);
    fclose(fo);

    cout << endl;
    return 0;
};

//===Dinh nghia ham===
