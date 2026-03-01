//UpperAndLower.cpp
#include<iostream>
using namespace std;

int main(){
    char ch;
    cin>>ch;
    int x = ch;

    if(x>=65 and x<=90){ //and==&&
        cout<<"Upper case"<<endl;
    }
    else{
        cout<<"Lower case"<<endl;
    }

    return 0;
}