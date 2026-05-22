#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter a number:";
    int n;
    cin>>n;
    int i=0,sum=0;
    while(i<=n)
    {
        sum+=i;
        i+=2;
    }
    cout<<"Sum of even numbers from 1 to "<<n<<" is = "<<sum;
    return 0;
}