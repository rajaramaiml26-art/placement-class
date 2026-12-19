#include<iostream>
#include<string>
using namespace std;
class student
{
    private:
      string name;
      int rollno;
    public:
     void setvalue(int r,string n)
    {
        name=n;
        rollno=r;
    }
    void display()
    {
        cout<<name;
        cout<<rollno;
    }
};
int main()
{
    student cp;
    cp.setvalue(143,"roshan");
    cp.display();
    return 0;
}