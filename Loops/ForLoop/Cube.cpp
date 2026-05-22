#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter a number:";
    int n;
    cin>>n;
    cout<<"Cube Roots from 1 to "<<n<<endl;
    for(int i=1;i<=n;i++)
    {
        cout<<i<<" = "<<i*i*i<<endl;
    }
    return 0;
}