#include <iomanip>
#include <iostream>
using namespace std;
int main() {
    char  name[20];
    int reg;
    float price=55.6789;
    cout<<setfill(' ')<<setw(20);
    cout<<"Name:";
    cin>>name;
    cout<<"Register number:";
    cout<<setfill('.')<<setw(10);
    cin>>reg;
    cout<<fixed<<setprecision(2)<<price;
    return 0;
}