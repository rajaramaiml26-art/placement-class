#include <iostream>
using namespace std;

class College
{
public:
    virtual void display()
    {
        cout << "Welcome to College" << endl;
    }
};

class Student : public College
{
public:
    void display() override
    {
        cout << "Welcome to Student Class" << endl;
    }
};

int main()
{
    College *p;
    Student s;

    p = &s;
    p->display();

    return 0;
}
