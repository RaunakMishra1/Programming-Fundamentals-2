// #include<iostream>
// using namespace std;
// int main()
// {
//     int x=5;
//     int arr[]={1,25,3,5,6};
//     int cnt=0;
//     for(int i=0;i<5;i++)
//     {
//         if(arr[i]>x)
//         {
//             cnt=arr[i];
//             cout<<cnt<<" ";
//         }
//     }
    
//     return 0;
// }


#include<iostream>
using namespace std;
int main()
{
    int x;
    cin>>x;
    int n;
    cin>>n;
    int cnt=0;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    for(int i=0;i<n;i++)
    {
        if(arr[i]>x)
        {
            cnt++;
        }
    }
    cout<<cnt;
    return 0;
}