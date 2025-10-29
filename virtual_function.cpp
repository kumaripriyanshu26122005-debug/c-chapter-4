#include<iostream>
using namespace std;
class Base
{
    public:
    virtual void display()
    {
        cout<<"Base class display"<<endl;
    }
};
class Derieved:public Base
{
    public:
    void display()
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