//ForLoop.cpp
#include<iostream>
using namespace std;

int main(){
    int i=1;
    while(i<=10){
        cout<<i<<" ";
        i++;
    }
    cout<<endl;

    //for loop: 1st way
    for(i=1;i<=10;i++){
        cout<<i<<" ";
    }
    cout<<endl;

    //for loop: 2nd way
    i=1;
    for(;i<=10;){
        cout<<i<<" ";
        i++;
    }
    cout<<endl;

    return 0;
}