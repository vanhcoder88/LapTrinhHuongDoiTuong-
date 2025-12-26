/* Bài 35(lthdtbai35.cpp):
Đọc dãy số từ file.
Lưu vào danh sách liên kết kép.
In từ trái sang phải và từ phải sang trái.
Đếm số phần tử.
Chèn và xóa phần tử.
*/

#include <iostream>
#include <stdio.h>

using namespace std;

struct Node
{
    int data;
    Node *prev,*next;
};

//===Chuong chinh chinh===
int main()
{
    int n;
    cin >> n;

    Node *head=NULL,*tail=NULL;

    for(int i=0;i<n;i++)
    {
        Node *p = new Node;
        cin >> p->data;
        p->next=NULL;
        p->prev=tail;
        if(!head) head=p;
        else tail->next=p;
        tail=p;
    }

    cout << "Trai -> Phai: ";
    for(Node *p=head;p;p=p->next)
        cout<<p->data<<" ";

    cout << "\nPhai -> Trai: ";
    for(Node *p=tail;p;p=p->prev)
        cout<<p->data<<" ";

    return 0;
}

//===Dinh nghia ham===
