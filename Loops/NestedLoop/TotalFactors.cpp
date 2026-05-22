#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter a number:";
    int n;
    cin>>n;
    int cnt=0;
    for(int i=1;i<=n;i++)
    {
        cnt++;
        for(int j=1;j<=n;j++)
        {
            if(n%j==0) cout<<i<<endl;
            else return 0;
        }
    }
    cout<<cnt;
    return 0;
}