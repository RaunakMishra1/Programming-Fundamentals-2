#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    
    //erase(start_index,count) :- start(Index From where deletion starts) 
    //count(number of character to remove from string) 
    // original is gets modified i.e after using erase s will be modified 

    s.erase(5,4);
    cout<<s;

    return 0;
}