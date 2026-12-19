
#include <iostream>
using namespace std;

class Animal
{
public:
    void sound()
    {
        cout << "Animal Sound";
    }
};

class Cow : public Animal
{
public:
    void sound()
    {
        cout << "Cow Sound";
    }
};

int main()
{
    Cow c;
    c.sound();

    return 0;
}
