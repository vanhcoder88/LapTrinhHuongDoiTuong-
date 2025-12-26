/* Bài 27(lthdtbai27.cpp): Tạo lớp đối tượng xâu ký tự có các đặc điểm giống như xâu ký tự
trong Pascal: Có thể khởi tạo đối tượng xâu bằng một hằng xâu; có thể gán hằng xâu hoặc
đối tượng xâu cho đối tượng xâu; có thể dùng phép toán + để nối xâu; có thể dùng các
phép toán so sánh để so sánh xâu; có thể dùng cin và cout để nhập vào và đưa ra đối tượng xâu. 
*/

#include <iostream>
#include <string>

using namespace std;

class MyString
{
    string s;
public:
    MyString(string x=""){s=x;}
    MyString operator+(MyString x){return MyString(s+x.s);}
    bool operator<(MyString x){return s<x.s;}
    friend istream& operator>>(istream& in, MyString &x){getline(in,x.s);return in;}
    friend ostream& operator<<(ostream& out, MyString x){out<<x.s;return out;}
};

//===Chuong chinh chinh===
int main()
{
    MyString a("Hello"), b("World");
    MyString c = a + b;
    cout << c;
    return 0;
}

//===Dinh nghia ham===
