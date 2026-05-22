// #include<iostream>
// using namespace std;
// int main()
// {
//     int arr[]={2,3,4,1,5,6};
//     int n=sizeof(arr)/sizeof(arr[0]);
//     for(int i=0;i<n;i++)
//     {
//         cout<<arr[i]<<" ";
//     }
//     int i=0,j=n-1;
//     while(i<j)
//     {
//         int temp=arr[i];
//         arr[i]=arr[j];
//         arr[j]=temp;
//         i++;
//         j--;
//     }
//     cout<<"\nReversed Array"<<endl;
//     for(int i=0;i<n;i++)
//     {
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }



#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter array Elements of size 5:";
    int arr[5];
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }
    cout<<"Array Before Reversed:\n";
    for(int i=0;i<5;i++)
    {
        cout<<arr[i]<<" ";
    }
    int n=sizeof(arr)/sizeof(arr[0]);
    int i=0,j=n-1;
    while(i<j)
    {
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        i++;
        j--;
    }
    cout<<"\nReversed Array:\n";
    for(int i=0;i<5;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}