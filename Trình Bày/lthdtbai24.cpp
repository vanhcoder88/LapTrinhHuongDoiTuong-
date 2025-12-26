/* Bài 24(lthdtbai24.cpp): Nhập vào một số nguyên dương, đưa ra số hex tương ứng.
Y/c trong chương trình có sử dụng ngăn xếp để chuyển từ số thập phân sang hex.
Ngăn xếp sử dụng cấu trúc lưu trữ phân tán.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

struct Node
{
    int data;
    Node *next;
};

//===Chuong chinh chinh===
int main()
{
    int n;
    cin >> n;

    Node *top = NULL;

    while(n > 0)
    {
        Node *p = new Node;
        p->data = n % 16;
        p->next = top;
        top = p;
        n /= 16;
    }

    cout << "Hex: ";
    while(top)
    {
        if(top->data < 10)
            cout << top->data;
        else
            cout << char(top->data - 10 + 'A');
        top = top->next;
    }

    return 0;
}

//===Dinh nghia ham===
