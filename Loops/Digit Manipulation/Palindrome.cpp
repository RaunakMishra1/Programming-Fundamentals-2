#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter a number:";
    int n;
    cin>>n;
    int original=n;
    int rev=0;
    while(n>0)
    {
        int last=n%10;
        rev=rev*10+last;
        n/=10;

    }
    if(rev==original) cout<<"Palindrome";
    else cout<<"Not a palindrome";
    return 0;
}