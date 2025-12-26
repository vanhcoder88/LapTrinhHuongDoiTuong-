//De:
/*Bài 04(lthdtbai04.cpp): Tính tổng 2 ma trận nguyên có kích thước mxn.
Đưa các ma trận ra màn hình theo định dạng hàng, cột. Y/c sử dụng mảng động
chứa các ma trận.*/

#include <iostream>
#include <stdio.h>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    int m, n;
    int A[100][100], B[100][100], C[100][100];

    FILE *fA, *fB;

    // Mở file ma trận A
    fA = fopen("matran-A.txt", "r");
    if (fA == NULL) {
        cout << "Khong mo duoc file matran-A.txt\n";
        return 1;
    }

    // Mở file ma trận B
    fB = fopen("matran-B.txt", "r");
    if (fB == NULL) {
        cout << "Khong mo duoc file matran-B.txt\n";
        return 1;
    }

    // Đọc kích thước và ma trận A
    fscanf(fA, "%d%d", &m, &n);
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            fscanf(fA, "%d", &A[i][j]);

    // Đọc ma trận B
    fscanf(fB, "%d%d", &m, &n);
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            fscanf(fB, "%d", &B[i][j]);

    // Tính ma trận tổng C = A + B
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            C[i][j] = A[i][j] + B[i][j];

    // In ma trận A
    cout << "Ma tran A:\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++)
            cout << A[i][j] << "\t";
        cout << endl;
    }

    // In ma trận B
    cout << "\nMa tran B:\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++)
            cout << B[i][j] << "\t";
        cout << endl;
    }

    // In ma trận C
    cout << "\nMa tran C = A + B:\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++)
            cout << C[i][j] << "\t";
        cout << endl;
    }

    fclose(fA);
    fclose(fB);

    cout << endl;
    return 0;
};

//===Dinh nghia ham===
