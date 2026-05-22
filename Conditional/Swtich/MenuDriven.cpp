#include<iostream>
using namespace std;

int main()
{
    
    int a,b;
    cout<<"Enter any numbers:"<<endl;
    cin>>a>>b;
    int op;
    cout<<"Enter Your Choice Below\n1.ADD\n2.Subtract\n3.Product"<<endl;
    cin>>op;

    switch(op)
    {
        case 1:cout<<"Add = "<<a+b;
        break;
        case 2:cout<<"Subtract = "<<a-b;
        break;
        case 3: cout<<"Product = "<<a*b;
        break;
        default:cout<<"Invalid choice";
    }
    
    return 0;
}