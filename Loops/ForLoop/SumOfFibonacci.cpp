// #include<iostream>
// using namespace std;
// int main()
// {
//     cout<<"Enter a number:";
//     int n;
//     cin>>n;
//     int a=0,b=1;
//     int c,sum=0;
//     for(int i=1;i<=n;i++)
//     {
//         sum+=a;
//         c=a+b;
//         a=b;
//         b=c;
//     }
//     cout<<"Sum Of Fibonacci Series is "<<sum;
//     return 0;
// }



#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter number of terms:";
    int n;
    cin>>n;
    int a=0,b=1;
    int sum=0;
    int c;
    for(int i=1;i<=n;i++)
    {
        
       
        sum+=a;
        c=a+b;
        a=b;
        b=c;
    }
    cout<<"Sum Of Fibonacci Series:"<<sum;
    return 0;
}