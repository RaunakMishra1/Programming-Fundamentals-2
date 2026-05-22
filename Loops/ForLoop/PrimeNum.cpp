// #include<iostream>
// using namespace std;
// int main()
// {
//     cout<<"Enter a number:"<<endl;
//     int n;
//     cin>>n;
//     int a=0;
//     for(int i=2;i<n;i++)
//     {
//         if(n%i==0) a++;
//     }
//     if(a==0) cout<<"Prime Number";
//     else cout<<"Not a prime number";
//     return 0;
// }


//Optimised Form 

// #include<iostream>
// using namespace std;
// int main()
// {
//     cout<<"Enter a number:"<<endl;
//     int n;
//     cin>>n;
//     if(n<=1)
//     {
//         cout<<"Not a prime number";
//         return 0;
//     }

//     for(int i=2;i<n;i++)
//     {
//         if(n%i==0)
//         {
//             cout<<"Composite Number";
//             return 0;
//         }
//     }
//     cout<<"Prime Number";
//     return 0;
// }


#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter a number:";
    int n;
    cin>>n;
    if(n<=1)
    {
        cout<<"Not a prime number";
        return 0;
    }
    for(int i=2;i<n;i++)
    {
        if(n%i==0)
        {
            cout<<"Not a prime number";
            return 0;
        }
    }
    cout<<"Prime Number";
    return 0;
}