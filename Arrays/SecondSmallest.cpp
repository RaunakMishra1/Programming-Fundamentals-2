#include<iostream>
using namespace std;
int main()
{
    int arr[]={-2,0,-1,3,4};
    int min=arr[0];
    for(int i=0;i<5;i++)
    {
        if(arr[i]<min)
        {
            min=arr[i];
        }
    }
   
    int smin;
    // Find the first element that isn't 'min' to initialize smin
    for(int i = 0; i < 5; i++) {
    if(arr[i] != min) {
        smin = arr[i];
        break;
    }
}
    for(int j=0;j<5;j++)
    {
        if(arr[j]!=min)
        {
            if(arr[j]<smin)
            {
                smin=arr[j];
            }
        }
    }
    cout<<"Smallest is = "<<min<<endl;
    cout<<"Second Smallest is = "<<smin<<endl;
    return 0;
}