#include <iostream>
using namespace std;

class College
{
public:
    void display()
    {
        cout << "College Name: ABC College" << endl;
    }
};

class Student : public College
{
public:
    void show()
    {
        cout << "Student Details" << endl;
    }
};

class Marks
{
public:
    void getMarks()
    {
        cout << "Marks: 90" << endl;
    }
};

class Result : public Student, public Marks
{
public:
    void print()
    {
        cout << "Result: Pass" << endl;
    }
};

int main()
{
    Result r;

    r.display();
    r.show();
    r.getMarks();
    r.print();

    return 0;
}
