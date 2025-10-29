#include<iostream>
using namespace std;
class Distance
{
    public:
    int feet,inch;
    //constructor to initialize values
    Distance(int f,int i)
    {
        feet=f;
        inch=i;
    }
    void operator-()
    {
        feet--;
        inch--;
        cout<<"feet & inch(Decrement):"<<feet<<" "<<inch;
    }
};
int main()
{
    Distance d1(8,9);
    -d1;
    return 0;
}