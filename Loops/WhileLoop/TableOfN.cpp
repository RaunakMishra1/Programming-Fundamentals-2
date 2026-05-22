#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter a number:";
    int n;
    cin>>n;
    cout<<"Table Of "<<n<<endl;
    int i=1;
    while(i<=10)
    {
        cout<<"5 x "<<i<<" = "<<n*i<<endl;
        i++;
    }
    return 0;
}