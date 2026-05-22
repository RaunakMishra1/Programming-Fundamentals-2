#include<iostream>
using namespace std;
int main()
{
    int arr[5];
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }
    int i=0,j=n-1;
    while(i<j)
    {
        if(arr[i]!=arr[j])
        {
            cout<<"Not palindrome";
            return 0;
        }
        i++;
        j--;
    }
    cout<<"Palindrome";
    return 0;
}