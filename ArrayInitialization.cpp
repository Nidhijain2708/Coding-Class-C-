//ArrayInitialisation.cpp
#include<iostream>
using namespace std;

int main(){
    //Initialisation
    // int a[50]={1,2,3,4,5};
    int a[20]={1,2,3,4,5,6,7,8,9,10}; //Sirf aur sirf initialization ke time
    //hum number of buckets batana skip kat sakte hai
    int n=sizeof(a)/sizeof(int);

    for(int i=0; i<n; ++i){
        cout<<a[i]<<" ";
    }

    cout<<endl;

    return 0;
}