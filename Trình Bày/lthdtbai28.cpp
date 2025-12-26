/* Bài 28(lthdtbai28.cpp): Tạo lớp đối tượng mảng an toàn chứa phần tử là các số nguyên
có các đặc điểm sau: Có thể xác định kích thước mặc định là 50; có thể xác định kích thước
khi tạo mảng; có thể truy nhập trực tiếp các phần tử bằng toán tử [] và kiểm tra được sự hợp lệ
của chỉ số truy nhập; có thể nhập vào, đưa ra mảng bằng toán tử cin và cout;
từ bên ngoài có thể biết được kích thước mảng và số phần tử hiện đang chứa trong mảng;
có thể gán 2 đối tượng mảng.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

class SafeArray
{
    int *a, n;
public:
    SafeArray(int size=50)
    {
        n=size;
        a=new int[n];
    }
    int& operator[](int i)
    {
        if(i<0||i>=n) exit(1);
        return a[i];
    }
    int size(){return n;}
};

//===Chuong chinh chinh===
int main()
{
    SafeArray arr(5);
    for(int i=0;i<5;i++) arr[i]=i*2;
    for(int i=0;i<5;i++) cout<<arr[i]<<" ";
    return 0;
}

//===Dinh nghia ham===
