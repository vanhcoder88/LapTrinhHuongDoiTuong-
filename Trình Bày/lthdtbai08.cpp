/* Bài 08(lthdtbai08.cpp):
Đọc nội dung từ tệp văn bản "input.txt".
Đếm số ký tự trong tệp và đưa ra màn hình.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

//===Chuong chinh chinh===
int main()
{
    FILE *f;
    char ch;
    int dem = 0;

    // Mở file
    f = fopen("input.txt", "r");
    if (f == NULL)
    {
        cout << "Khong mo duoc file!" << endl;
        return 0;
    }

    // Đếm ký tự
    while ((ch = fgetc(f)) != EOF)
        dem++;

    fclose(f);

    cout << "So ky tu trong file = " << dem << endl;
    return 0;
};

//===Dinh nghia ham===
