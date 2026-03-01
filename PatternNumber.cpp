//Print123.cpp
#include<iostream>
using namespace std;

int main(){
    int n,i,no;
    no=1;
    cin>>n;

    int row=1;
    while(row<=n){
        //work
        //har line mei,row times number print karne hai
        i=1;
        while(i<=row){ //this loop is working row times
            cout<<no<<" ";
            no=no+1;
            i=i+1;
        }
        cout<<endl;
        row=row+1;
    }
    return 0;
}