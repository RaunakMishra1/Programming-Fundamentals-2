#include<iostream>
using namespace std;
int main()
{
    int arr[]={10,2,3,4,15};
    int mx=arr[0];
    for(int i=0;i<5;i++)
    {
        if(arr[i]>mx)
        {
            mx=arr[i];
        }
    }
    int smax=arr[0];
    for(int i=0;i<5;i++)
    {
        if(arr[i]!=mx)
        {
            if(arr[i]>smax)
            {
                smax=arr[i];
            }
        }
    }
    cout<<smax;
    return 0;
}