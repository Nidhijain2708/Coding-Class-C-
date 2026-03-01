// PrintIncreasing.cpp
#include<iostream>
using namespace std;

void Increasing(int n){
    // base case
    if(n==0){
        return;
    }

    // recursive case
    Increasing(n-1);
    cout<<n<<" ";
}

int main(){
    int n;
    cin>>n;

    Increasing(n);

    return 0;
}