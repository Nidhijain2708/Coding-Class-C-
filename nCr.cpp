#include<iostream>
using namespace std;

int fact(int n){
    int ans=1;
    for(int i=1;i<=n;++i){
        ans=ans*i;
    }
    return ans;
}

int main(){
    int n,r;
    cin>>n>>r;
    int a,b,c;
    a=fact(n);
    b=fact(r);
    c=fact(n-r);

    cout<<a/b/c<<endl;
    return 0;
}