#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter two numbers:";
    int a,b;
    cin>>a>>b;
    for(int i=a;i<=b;i++)
    {
        if(i%7==0)
        {
            cout<<i<<endl;
        }
        
    }
   
    return 0;
}