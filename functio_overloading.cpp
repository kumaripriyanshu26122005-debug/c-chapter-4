#include<iostream>
using namespace std;
class priyanshu
{
public:
    void add(int a,int b)
    {
        cout<<"integer sum:"<<a+b<<endl;
    }
    void add(double a,double b)
    {
        cout<<"float sum:"<<a+b;
    }
};
int main()
{
    priyanshu obj;
    obj.add(5,3);
    obj.add(5.3,6.2);
    return 0;
}