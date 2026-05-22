#include<iostream>
using namespace std;
int checkPrime(int n)
{
    if(n<=1) return 0;
    for(int i=2;i<n;i++)
    {
        if(n%i==0) return 0;
    }
    return 1;
}
int main()
{
    cout<<"Enter a number :";
    int n;
    cin>>n;
    if(checkPrime(n))cout<<"Prime Number";
    else cout<<"Not prime ";
    return 0;
}