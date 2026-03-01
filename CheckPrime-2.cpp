//CheckPrime.cpp
#include<iostream>
using namespace std;

int main(){
    int N;
    cin>>N;

    int i = 2;
    while(i<=N-1){
        //work
        if(N%i==0){
            cout<<"Not Prime"<<endl;
            return 0;
        }
        i++;
    }
    
    cout<<"Prime"<<endl;

    return 0;
}