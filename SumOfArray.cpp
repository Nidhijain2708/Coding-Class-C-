// SumofArray.cpp
// n denotes number of elements , n doesnot denote address
#include<iostream>
using namespace std;

int SumOfArray(int *a,int n){
    // base case
    if(n==0){
        return 0;
    }

    // recusive case
    return a[0]+SumOfArray(a+1,n-1);

}

int SumOfArray1(int *a,int n,int i){
    // base case
    if(n==i){
        return 0;
    }

    // recursive case
    return a[i]+SumOfArray1(a,n,i+1);
}

int main(){
    int a[]={1,2,3,4,5};
    int n=sizeof(a)/sizeof(int);

    cout<<SumOfArray(a,n)<<endl;

    cout<<SumOfArray1(a,n,0)<<endl;

    return 0;
}