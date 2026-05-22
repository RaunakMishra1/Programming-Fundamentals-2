#include<iostream>
using namespace std;
int fact(int n)
{
    int fact=1;
    for(int i=1;i<=n;i++)
    {
        fact*=i;
    }
    return fact;
}
int main()
{
    cout<<"Enter a numbre:";
    int n;
    cin>>n;
    cout<<"Factorial of "<<n<<" is = "<<fact(n);
    return 0;
}