#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter a number or range:";
    int n;
    cin>>n;
    cout<<"Possible pairs of (i,j)"<<endl;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            cout<<"("<<i<<" , "<<j<<")";
        }
        cout<<endl;
    }
    return 0;
}