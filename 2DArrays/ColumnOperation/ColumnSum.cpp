#include<iostream>
using namespace std;
int main()
{
    int r=3,c=3;
    int arr[r][c];
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            cin>>arr[i][j];
        }
    }
    cout<<"--Matrix--\n";
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    for(int i=0;i<r;i++)
    {
        int sum=0;
        for(int j=0;j<c;j++)
        {
            sum+=arr[j][i];
        }
        cout<<"Column No. "<<i+1<<" Sum is = "<<sum<<endl;
    }
    return 0;
}