#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter any number:";
    cin>>n;

    if(n<=-100 || n>=100)
    cout<<"Three digit"<<endl;
    else cout<<"Not Three digit";
    return 0;
}