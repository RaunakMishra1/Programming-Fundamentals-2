#include<iostream>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    int v=0,c=0,d=0,sp=0;
    for(int i=0;i<s.length();i++)
    {
        if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U')
        {
            v++;
        }
        else if(s[i]>='a' && s[i]<='z'||s[i]>='A' && s[i]<='Z')
        {
            c++;
        }
        else if(s[i]>='0' && s[i]<='9') d++;
        
        else sp++;
    }
    cout<<v<<endl;
    cout<<c<<endl;
    cout<<d<<endl;
    cout<<sp;

    return 0;
}