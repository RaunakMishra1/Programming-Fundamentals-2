#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,2,3,4,5};
    // int even=0,odd=0;
    for(int i=0;i<5;i++)
    {
        if(i%2!=0)
        {
            arr[i]=arr[i]*2;
        }
        else arr[i]+=10;
        cout<<arr[i]<<" ";
    }
    
    return 0;
}