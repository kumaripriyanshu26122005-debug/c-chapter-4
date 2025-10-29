#include<iostream>
using namespace std;
int main()
{
    int arr[10]={15,18,25,35,49,59,86,98,113,115};
    int*ptr2=&arr[4];
    int*ptr4=&arr[6];
    cout<<*ptr4-*ptr2;
    return 0;
}