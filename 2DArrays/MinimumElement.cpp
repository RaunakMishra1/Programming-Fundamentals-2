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
    cout<<"---Matrix---\n";
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    int mn=arr[0][0];
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            if(arr[i][j]<mn)
            {
                mn=arr[i][j];
            }
        }
    }
    cout<<"Minimum Element is :"<<mn;
    return 0;
}