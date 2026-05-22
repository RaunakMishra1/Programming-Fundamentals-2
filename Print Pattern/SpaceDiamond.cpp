#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    //UPPER PART
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n-i+1;j++)
        {
            cout<<"*";
        }
        for(int s=1;s<=2*(i-1);s++)
        {
            cout<<" ";
        }
        for(int j=1;j<=n-i+1;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }

    //LOWER PART

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<"*";
        }
        for(int s=1;s<=2*(n-i);s++)
        {
            cout<<" ";
        }
        for(int j=i;j>=1;j--)
        {
            cout<<"*";
        }
        cout<<endl;
    }

    return 0;
}











































// #include<iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin>>n;
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=n-i+1;j++)
//         {
//             cout<<"*";
//         }
//         for(int s=1;s<=2*(i-1);s++)
//         {
//             cout<<" ";
//         }
//         for(int k=n-i+1;k>=1;k--)
//         {
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     //Lower part
//      for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=i;j++)
//         {
//             cout<<"*";
//         }
//         for(int s=1;s<=2*(n-i);s++)
//         {
//             cout<<" ";
//         }
//         for(int k=i;k>=1;k--)
//         {
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     return 0;
// }