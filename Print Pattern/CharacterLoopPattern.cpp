#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        for(char ch='E'-i+1;ch<='E';ch++)
        {
            cout<<ch<<" ";
        }

        // for(int j=70-i;j<=69;j++) //Logic Part 2
        // {
        //     cout<<(char)(j)<<" ";
        // }
        // cout<<endl;
    }
    return 0;
}