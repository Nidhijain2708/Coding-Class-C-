//WhileLoop.cpp
#include<iostream>
using namespace std;

int main(){

    int i,n;
    cin>>n;

    i = 1;// Initialization
    while (i<=n){//Condition check
        //work
        cout<<i<<' ';

        i = i + 1; //updation
    }
    cout<<endl; // endl == '\n'

    return 0;
}