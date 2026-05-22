#include<iostream>
using namespace std;
void swap(int *a,int* b)
{
    // int temp=*a;
    // *a=*b;
    // *b=temp;

    *a=*a+*b;
    *b=*a-*b;
    *a=*a-*b;

}
int main()
{
    cout<<"Enter two numbers :";
    int a,b;
    cin>>a>>b;
    cout<<a<<"  "<<b<<endl;
    cout<<"After Swap"<<endl;
    swap(&a,&b);
    cout<<a<<"  "<<b;
    return 0;
}