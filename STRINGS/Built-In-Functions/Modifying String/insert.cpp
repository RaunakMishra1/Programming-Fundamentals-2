#include<iostream>
#include<string>
using namespace std;
int main()
{
    string s;
    getline(cin,s);

    //insert() :- used a string or character(original String gets modified)
    //5 means after character 'o' i.e. after index 4 start insert " C++"
    s.insert(5," C++");
    cout<<s;
    return 0;
}