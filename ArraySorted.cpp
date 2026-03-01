// ArraySorted.cpp
#include<iostream>
using namespace std;

bool isArraySorted(int *a,int n){
    // base case
    if(n<=1){
        return true;
    }

    // recursive case
    // bool KyaChotaSortedHai=isArraySorted(a+1,n-1);
    // if(a[0]<=a[1] and KyaChotaSortedHai==true){
    if(a[0]<=a[1] and isArraySorted(a+1,n-1)==true){
        return true;
    }
    return false;
}

bool isArraySorted1(int *a,int n){
    // base case
    if(n<=1){
        return true;
    }

    // recursive case
    bool KyaChotaSortedHai=isArraySorted1(a,n-1);
    if(a[n-1]>=a[n-2] and KyaChotaSortedHai==true){
        return true;
    }
    return false;
}

bool isArraySorted2(int *a,int n,int i){
    // base case
    if(i==n-1){
        return true;
    }

    // recursive case
    bool KyaChotaSortedHai=isArraySorted2(a,n,i+1);
    if(a[i]<=a[i+1] and KyaChotaSortedHai==true){
        return true;
    }
    else{
        return false;
    }

}

int main(){
    int a[]={1,3,4,6,7};
    int n=sizeof(a)/sizeof(int);

    if(isArraySorted(a,n)){
        cout<<"Sorted hai\n";
    }
    else{
        cout<<"Sorted nahi hai\n";
    }

    if(isArraySorted1(a,n)){
        cout<<"Sorted hai\n";
    }
    else{
        cout<<"Sorted nahi hai\n";
    }

    if(isArraySorted2(a,n,0)){
        cout<<"Sorted hai\n";
    }
    else{
        cout<<"Sorted nahi hai\n";
    }

    return 0;
}