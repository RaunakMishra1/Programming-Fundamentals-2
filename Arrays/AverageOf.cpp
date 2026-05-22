// #include<iostream>
// using namespace std;
// int main()
// {
//     int arr[5];
//     int avg=0;
//     int sum=0;
//     for(int i=0;i<5;i++)
//     {
//         cin>>arr[i];
//     }
//     for(int j=0;j<5;j++)
//     {
//         sum+=arr[j];
//         avg=sum/5;
//     }
//     cout<<avg;
// }



#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    int sum=0;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    for(int i=0;i<n;i++)
    {
        sum+=arr[i];
    }
    int avg=sum/n;
    cout<<avg;
    return 0;
}