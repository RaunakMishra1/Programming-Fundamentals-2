// #include<iostream>
// using namespace std;
// int main()
// {
//     int a=0,b=1;
//     int c;
//     cout<<a<<" "<<b<<" ";
//     for(int i=1;i<=10;i++)
//     {
//         c=a+b;
//         cout<<c<<" ";
//         a=b;
//         b=c;
        
//     }
//     return 0;
// }




#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a=0,b=1;
    int c;
    for(int i=1;i<=n;i++)
    {
        cout<<a<<" ";
        c=a+b;
        a=b;
        b=c;
    }
    return 0;
}