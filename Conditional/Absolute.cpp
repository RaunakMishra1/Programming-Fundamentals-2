#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter a number:"<<endl;
    cin>>n;
    if(n<0)
    {n=-n;
    cout<<"Absolute value "<<n;
    }
    
    return 0;
}



//Built In Functions


#include<iostream>
#include<cstdlib>
using namespace std;

int main()
{
    int n;
    cin>>n;

    cout<<"Absolute value = "<<abs(n);

    return 0;
}