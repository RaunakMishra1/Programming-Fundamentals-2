#include<iostream>
using namespace std;
int add(int a,int b)
{
    return a+b;
}
int sub(int a,int b)
{
    return a-b;
}
int mul(int a,int b)
{
    return a*b;
}
int modulo(int a,int b)
{
    if(b!=0)
    {
        return a%b;
    }
    else return 0;
}
float division(int a,int b)
{
    if(b!=0)
    {
        return a/b;
    }
    else return 0;
}
int main()
{
    cout<<"Enter any two numbers:";
    int a,b;
    cin>>a>>b;
    cout<<"Enter your choice (+,-,*,%,/):";
    char op;
    cin>>op;
    switch(op)
    {
        case '+':
        cout<<"Sum = "<<add(a,b);
        break;

        case '-':
        cout<<"Subtract = "<<sub(a,b);
        break;

        case '*':
        cout<<"Product = "<<mul(a,b);
        break;

        case '%':
        cout<<"Remainder = "<<modulo(a,b);
        break;

        case '/':
        cout<<"Quotient = "<<division(a,b);
        break;

        default:cout<<"Invalid Choice";
    }
    return 0;
}