#include<iostream>
using namespace std;
int main(){

    string s;
    getline(cin,s);

    /*
    .substr(pos,len) :- pos(starting index) , len(number of characters)
    when we use .substr() original string is not modified a copy is created in the memory 
    and should be stored in a string
    */


    string s1=s.substr(0,5);
    cout<<s<<endl;
    cout<<s1;

    

    return 0;
}