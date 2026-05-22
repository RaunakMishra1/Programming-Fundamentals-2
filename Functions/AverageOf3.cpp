#include<iostream>
using namespace std;
double avg(int a,int b,int c)
{
    return (a+b+c)/3;
}
int main()
{
    cout<<"Enter any three numbers:";
    int a,b,c;
    cin>>a>>b>>c;
    int average=avg(a,b,c);
    cout<<"Average of three numbers :"<<average;
    return 0;
}