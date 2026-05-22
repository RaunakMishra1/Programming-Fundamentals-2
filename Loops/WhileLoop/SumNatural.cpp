#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter a number:";
    int n;
    cin>>n;
    int i=1;
    int sum=0;
    while(i<=n)
    {
    sum+=i;
    i++;
    }
    cout<<"Sum Of First "<<n<<" natural numbers is = "<<sum;
    return 0;
}