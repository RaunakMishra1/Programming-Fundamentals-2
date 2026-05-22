#include<iostream>
using namespace std;
int main()
{
    int arr[5];
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }
    for(int j=0;j<5;j++)
    {
        if(arr[j]%2!=0)
        {
            cout<<arr[j]<<" ";
        }
    
    }
    
}