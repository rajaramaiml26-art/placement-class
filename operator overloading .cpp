#include <iostream>
using namespace std;

class Number
{
public:
    int val;

    Number(int v)
    {
        val = v;
    }

    Number operator +(Number obj)
    {
        Number t(0);
        t.val = val + obj.val;
        return t;
    }
};

int main()
{
    Number n1(10), n2(20), n3(0);

    n3 = n1 + n2;

    cout << "Sum: " << n3.val;

    return 0;
}
