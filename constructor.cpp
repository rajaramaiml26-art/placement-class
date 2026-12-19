#include<iostream>
#include<string>
using namespace std;
class book
{
    public:
    string name1,name2,name3;
    int l;
    book()
    {
        cout<<"Constructor is executed";
    }
    book(int r)
    {
        l=r;
        cout<<"Chapter="<<l;
    }
    book(char q,string w,string e)
    {
        name1=q;
        name2=w;
        name3=e;
        cout<<"Chapter name:"<<"1."<<name1<<"2."<<name2<<"3."<<name3;
    }
    book(int r,char q,string w,string e)
    {
       l=r;  
       name1=q;
       name2=w;
       name3=e;
       cout<<"Chapter:"<<l<<"Chapter name:"<<"1."<<name1<<"2."<<name2<<"3."<<name3;
    }
};
int main()
{ 
    int total;
    char n1='C';
    string n2="C++",n3="python";
    book ob;
    book ob1(total);
    book(n1,n2,n3);
    book(total,n1,n2,n3);
}    
    