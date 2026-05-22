#include<iostream>
using namespace std;

int main()
{
    char ch;
    cout<<"Enter a character";
    cin>>ch;
    if(ch>='a' && ch<='z') cout<<"Lowercasw";
    else if(ch>='A' && ch<='Z') cout<<"Uppercase";
    else cout<<"Special letter";

    return 0;
}
