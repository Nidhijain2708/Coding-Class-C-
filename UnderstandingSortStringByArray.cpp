#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;

bool meraCompare(int a,int b){
    cout<<"Comparing : "<<a<<" , "<<b<<endl;
    return a<b;
}

int main(){
    int a[]={1,2,3,4,0};
    int n=sizeof(a)/sizeof(int);
    for(int i=0;i<n;++i)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    sort(a,a+n,meraCompare);
    for(int i=0;i<n;++i)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    return 0;
}