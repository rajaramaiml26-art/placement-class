#include<iostream>
#include<string>
using namespace std;
class student
{
    public:
     string name;
     int rollno;
    public:
    void display(){
        cout<<"Hi";
    }
    void display1()
    {
        cout<<"\nHello";
        cout<<"\nSay your name:";
    }
}s1;
int main()
{
    s1.name="Roshan";
    s1.rollno=143;
    s1.display();
    s1.display1();
    cout<<"\n"<<s1.name;
    cout<<"\n"<<s1.rollno;
    return 0;
}