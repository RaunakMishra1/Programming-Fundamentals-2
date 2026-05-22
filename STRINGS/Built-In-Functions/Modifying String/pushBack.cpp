#include<iostream>
using namespace std;
int main()
{
    string s;
    getline(cin,s);

    //push_back() function is used to add one character at end 
    s.push_back('d');
    cout<<s;
    return 0;
}