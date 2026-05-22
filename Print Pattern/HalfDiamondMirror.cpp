#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<"*";
        }
        for(int s=1;s<=2*(n-i);s++)
        {
            cout<<" ";
        }
        for(int k=i;k>=1;k--)
        {
            cout<<"*";
        }
        cout<<endl;
    }

    //Lower Part
    for(int i=n-1;i>=1;i--)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<"*";
        }
        for(int s=1;s<=2*(n-i);s++)
        {
            cout<<" ";
        }
        for(int k=i;k>=1;k--)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}