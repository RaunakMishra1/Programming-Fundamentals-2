#include<iostream>
using namespace std;
int main()
{
    int arr[]={2,3,45,0};
    for(int i=0;i<4;i++)
    {
    int *p=&arr[i];
    cout<<p<<endl;
    cout<<*p<<endl;
    }
    
}