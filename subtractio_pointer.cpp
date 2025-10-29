#include<iostream>
using namespace std;
int main()
{
    int n=30;
    int*ptr=&n;
    cout<<"address stored in ptr:"<<ptr<<endl;
    ptr=ptr-1;
    cout<<"subtract 1 from ptr:"<<ptr<<endl;
    ptr=ptr-5;
    cout<<"subtract 5 from ptr:"<<ptr<<endl;
    return 0;
}