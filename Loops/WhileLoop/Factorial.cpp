#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter a number:";
    int n;
    cin>>n;
    int fact=1;
    int i=1;
    while(i<=n)
    {
        fact*=i;
        i++;
    }
    cout<<"Factorial of "<<n<<" is = "<<fact;
    return 0;
}