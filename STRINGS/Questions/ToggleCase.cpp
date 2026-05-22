/*
Toggle Case :- It means that if character in a string is uppercase then convert into lowercase
and if a character is in lowercase then convert it into uppercase
*/

#include<iostream>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    for(int i=0;i<s.length();i++)
    {
        if(s[i]>='A' && s[i]<='Z')
        {
            s[i]+=32;
        }
        else if(s[i]>='a' && s[i]<='z')
        {
            s[i]-=32;
        }
    }
    cout<<s;
    return 0;
}