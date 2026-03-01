#include<iostream>
using namespace std;

int main(){
    int i,inc,n;
    cin>>n;
    i=1;
    inc=1;
    while(i*i<=n){
        //work
        i=i+inc;
    }
    i=i-inc;
    cout<<i<<endl;
    return 0;
}