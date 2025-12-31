// Write a Program to find the sum of all three number’s
//  cubes by implementing
// single-level inheritance: Class X->Class Y
// - Class X has the following members: a, b & c attributes in
// integer data type
// - Class Y has the following members: setData() and getData() methods

#include <iostream>
using namespace std;

class X
{
public:
    int a, b, c;
};

class Y : public X
{
public:
    void set()
    {
        cout << "Enter your number A";
        cin >> a;
        cout << "Enter your number B";
        cin >> b;
        cout << "Enter your number C";
        cin >> c;
    }

    void get()
    {
        int total = (a * a * a) + (b * b * b) + (c * c * c);
        cout << "answer is:" << total;
    }
};

int main()
{
    Y user1;
    user1.set();
    user1.get();

    return 0;
}
