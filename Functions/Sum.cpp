#include<iostream>
using namespace std;
int calSum(int a,int b)
{
    return a+b;
}
int main()
{
    int a,b;
    cin>>a>>b;
    int sum=calSum(a,b);
    cout<<"Sum of two numbers :"<<sum;
    return 0;
}