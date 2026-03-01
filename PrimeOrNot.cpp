#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter number to be checked : ";
    cin>>n;

    int i=2;
    while(i<=n-1){
        if(n%i==0){
            cout<<"Not prime \n";
            return 0;//exit (0 : status bit for successfull execution)
        }

        i=i+1;
    }
    cout<<"Prime"<<endl;

    return 0;
}