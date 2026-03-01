// PrintDecreasing.cpp
#include<iostream>
using namespace std;

void Decreasing(int n){
    // base case
    if(n==0){
        return;
    }

    // recursive case
    cout<<n<<" ";
    Decreasing(n-1);
}

int main(){
    int n;
    cin>>n;

    Decreasing(n);

    return 0;
}