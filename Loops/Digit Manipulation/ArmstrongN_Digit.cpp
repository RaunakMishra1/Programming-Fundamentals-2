#include<iostream>
#include<math.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int original=n;
    int temp=n;
    int cnt=0;
    int sum=0;
    while(temp>0)
    {
      int last=temp%10;
       temp/=10;
        cnt++;
    }
    
    temp = n;

    while(temp>0)
    {
        int digit=temp%10;
        sum+=round(pow(digit,cnt));
        temp/=10;
    }
    if(sum==original)cout<<"Armstrong Number";
    else cout<<"Not an Armstrong Number";
    return 0;
}