#include<iostream>
using namespace std;

int main()
{
    int a,b;
    cout<<"Enter two  number:";
    cin>>a>>b;
    char ch;
    cout<<"Enter your choice(+,-,*,%,/)";
    cin>>ch;

    switch(ch)
    {
        case '+':cout<<"Sum = "<<a+b;
        break;
        case '-':cout<<"Difference = "<<a-b;
        break;
        case '*':cout<<"Product = "<<a*b;
        break;
        case '%':if(b!=0)
        {
            cout<<"Remainder = "<<a%b;
        }
        else cout<<"Cannot Define";
        break;
        case '/':if(b!=0)
        {
            cout<<"Quotient = "<<a/b;
        }
        else cout<<"Cannot define";
        break;
        default: cout<<"Invalid Choice";
    }
    return 0;
}