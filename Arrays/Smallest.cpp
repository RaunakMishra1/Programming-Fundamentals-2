#include<iostream>
using namespace std;
int main()
{
    int arr[]={2,4,1,5,6};
    int min=arr[0];
    for(int i=0;i<5;i++)
    {
        if(arr[i]<min)
        {
            min=arr[i];
        }
    }
    cout<<min;
}












// #include<iostream>
// using namespace std;
// int main()
// {
//     int arr[]={1,2,34,0,-1};
//     int min=arr[0];
//     int n=sizeof(arr)/sizeof(arr[0]);
//     for(int i=0;i<n;i++)
//     {
//         if(min>arr[i])
//         {
//             min=arr[i];
//         }
//     }
//     cout<<"Smallest Element:"<<min;
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main()
// {
//     int arr[5]={1,2,34,0,-1};
//     int max=arr[0];
//     for(int i=0;i<5;i++)
//     {
//         if(max<arr[i])
//         {
//             max=arr[i];
//         }
//     }
//     cout<<"Largest Number is :"<<max;
//     return 0;
// }




















