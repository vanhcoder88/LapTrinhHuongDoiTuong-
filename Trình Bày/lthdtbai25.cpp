/* Bài 25(lthdtbai25.cpp): Nhập vào một dãy số nguyên. Lưu dãy số trong danh sách liên kết đơn.
Đưa dãy số trong DSLKD ra màn hình theo thứ tự đã nhập. Tìm xem trong dãy số có phần tử nào
bằng x không. Xóa một phần tử có giá trị bằng x.
In dãy, tìm x, xóa phần tử x.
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
    int n,x;
    Node *head=NULL, *tail=NULL;

    cin >> n;
    for(int i=0;i<n;i++)
    {
        Node *p = new Node;
        cin >> p->data;
        p->next = NULL;
        if(!head) head = tail = p;
        else { tail->next = p; tail = p; }
    }

    cin >> x;

    Node *p=head,*prev=NULL;
    while(p && p->data!=x)
    {
        prev=p; p=p->next;
    }
    if(p)
    {
        if(prev) prev->next=p->next;
        else head=p->next;
    }

    for(p=head;p;p=p->next)
        cout << p->data << " ";

    return 0;
}

//===Dinh nghia ham===
