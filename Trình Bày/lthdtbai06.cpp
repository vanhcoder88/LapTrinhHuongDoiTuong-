/* Bài 06(lthdtbai06.cpp):
Nhập vào một xâu ký tự.
Đếm số từ có trong xâu.
*/

#include <iostream>
#include <string>

using namespace std;

int main()
{
    string s;
    int dem = 0;
    bool trongTu = false;

    cout << "Nhap xau: ";
    getline(cin, s);

    // Duyệt xâu để đếm số từ
    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] != ' ' && !trongTu)
        {
            dem++;
            trongTu = true;
        }
        else if (s[i] == ' ')
        {
            trongTu = false;
        }
    }

    cout << "So tu trong xau = " << dem << endl;
    return 0;
}
