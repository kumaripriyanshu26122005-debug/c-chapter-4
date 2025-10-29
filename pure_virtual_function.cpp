#include<iostream>
using namespace std;
class Base
{
    public:
    virtual void display()=0;
};
class Derieved:public Base
{
    void display() override
    {
        cout<<"Derieved class display"<<endl;
    }
};
int main()
{
    Base*baseptr;
    Derieved derievedobj;
    baseptr=&derievedobj;
    baseptr->display();
    return 0;
}