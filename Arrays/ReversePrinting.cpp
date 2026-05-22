#include<iostream>
using namespace std;
int main()
{
    int arr[5];
    cout<<"Enter array elements:"<<endl;
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }
    cout<<"Print Array Elements in reverse:"<<endl;
    for(int j=4;j>=0;j--)
    {
        cout<<arr[j]<<" ";
    }

}