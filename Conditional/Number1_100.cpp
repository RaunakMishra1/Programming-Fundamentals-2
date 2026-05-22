#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter a number:";
    cin>>n;
    if(n>=1 && n<=100) cout<<"Number between 1 and 100";
    else cout<<"Number is not between 1 and 100";

    return 0;
}