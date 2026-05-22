#include<iostream>
using namespace std;
int main(){
    // cout<<"Enter a number:"<<endl;
    // int n;
    // cin>>n;
    int fact=1;
    for(int i=1;i<=100;i++)
    {
        fact=fact*i;
        cout<<"Factorial of "<<i<<"! is :"<<fact<<endl;
    }
    return 0;
}

// As int (or long long) has a limited range,
// when factorial exceeds this range,
// values overflow and become incorrect (may appear negative or random).
// This is called overflow.