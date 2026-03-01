// SumOfNNumbers.cpp
#include<iostream>
using namespace std;

int Sum(int n){
    // Base case
    if(n==0){
        return 0;
    }

    // Recursive case , sum(n)=n+sum(n-1)
    int ChotaSum=Sum(n-1);
    int BadaSum=ChotaSum+n;

    return BadaSum;

}

int main(){
    int n;
    cin>>n;

    cout<<Sum(n)<<endl;

    return 0;
}