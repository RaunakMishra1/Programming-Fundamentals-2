#include<iostream>
using namespace std;
int sq(int n)
{
    return n*n;
}
int main()
{
    cout<<"Enter a number:";
    int n;
    cin>>n;
    cout<<"Square of "<<n<<" is = "<<sq(n);//Inline Function -
    return 0;
}