#include<iostream>
using namespace std;
int sqrt(int a)
{
    return (a*a);
}
int sqrt(int a,int b)
{
    return (a*a+b*b);
}
float sqrt(float a,float b)
{
    return (a*b);
}
int main()
{
    cout<<"Function overloading:"<<endl;
    cout<<sqrt(5)<<endl;
    cout<<sqrt(2,3)<<endl;
    cout<<sqrt(3.1f ,2.2f)<<endl;
    return 0;
}