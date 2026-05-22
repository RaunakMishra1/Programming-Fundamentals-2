#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter a number:";
    int n;
    cin>>n;
    cout<<"Square of Numbers:";
    for(int i=1;i<=n;i++)
    {
       
        cout<<i<<" = "<<i*i<<endl;
    }
    return 0;
}