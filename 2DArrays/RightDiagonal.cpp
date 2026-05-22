#include<iostream>
using namespace std;
int main()
{
    int r=2,c=3;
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
            cout<<arr[i][j];
        }
        cout<<endl;
    }
    cout<<"Right Diagonal---"<<endl;
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            if((i+j)==c-1)
        { 
            cout<<arr[i][j]<<" ";
        }
        }
    }
    
    return 0;
}