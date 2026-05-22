#include<iostream>
using namespace std;

int main(){
    int marks;
    cout<<"Enter your marks:";
    cin>>marks;
    if(marks>=80) cout<<'A';
    else if(marks>=70 && marks<=79) cout<<"B";
    else if(marks>=50 && marks<=69 )cout<<"C";
    else if(marks>=40 && marks<=49)cout<<"D";
    else cout<<"Fail";

    return 0;

}