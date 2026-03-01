#include<iostream>
using namespace std;

int power(int x,int n){
    // base case
    if(n==0){
        return 1;
    }

    // recursive case , power(x,n)=x*power(x,n-1)
    return x*power(x,n-1);

}

int main(){
    int n,x;
    cin>>x>>n;

    cout<<power(x,n)<<endl;

    return 0;
}