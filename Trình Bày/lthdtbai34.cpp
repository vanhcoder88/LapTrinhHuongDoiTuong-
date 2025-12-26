/* Bài 34(lthdtbai34.cpp):
Đọc dãy số nguyên từ file (có số âm và dương).
Dùng hàng đợi quay vòng để tách số dương và số âm.
Ghi ra file.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    FILE *f = fopen("data.txt","r");
    FILE *g = fopen("ketqua.txt","w");

    int x;
    fprintf(g,"So duong: ");
    while(fscanf(f,"%d",&x)!=EOF)
        if(x>0) fprintf(g,"%d ",x);

    rewind(f);
    fprintf(g,"\nSo am: ");
    while(fscanf(f,"%d",&x)!=EOF)
        if(x<0) fprintf(g,"%d ",x);

    fclose(f); fclose(g);
    return 0;
}

//===Dinh nghia ham===
