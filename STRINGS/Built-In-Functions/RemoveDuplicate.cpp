#include<iostream>
#include<string>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    string result="";
    for(int i=0;i<s.length();i++)
    {
        if(result.find(s[i])== string::npos)
        {
            result+=s[i];
        }
    }
    cout<<result;
}