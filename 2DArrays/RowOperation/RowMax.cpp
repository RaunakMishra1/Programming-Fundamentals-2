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
    cout<<"--Matrix--"<<endl;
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
        int mx=arr[i][0];
        for(int j=0;j<c;j++)
        {
            if(arr[i][j]>mx)
            {
                mx=arr[i][j];
            }
        }
        cout<<"Maximum in Row "<<i+1<<" is = "<<mx<<endl;
    }
    return 0;
}