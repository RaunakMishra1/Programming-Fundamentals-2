#include<iostream>
using namespace std;
int maxthree(int a,int b,int c)
{
    int max=a;
    if(b>max) max=b;
    if(c>max) max=c;
    return max;
}
int main()
{
    cout<<"Enter three numbers:";
    int a,b,c;
    cin>>a>>b>>c;
    int max=maxthree(a,b,c);
    cout<<"Greatest of three is = "<<max;
    return 0;
}