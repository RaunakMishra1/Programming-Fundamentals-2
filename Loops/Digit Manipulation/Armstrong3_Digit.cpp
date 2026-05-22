#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter a number:";
    int n;
    cin>>n;
    int sum=0;
    int original=n;
    while(n>0)
    {
        int last=n%10;
        sum+=(last*last*last);
        n/=10;
    }
    if(sum==original)cout<<"Armstrong Number";
    else cout<<"Not an Armstrong Number";
    return 0;
}