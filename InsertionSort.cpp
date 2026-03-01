#include<iostream>
using namespace std;

int main(){
    int a[]={4,5,2,7,1,8,9},i,j,HPC;
    int n=sizeof(a)/sizeof(int);
    for(int i=0;i<n;++i){
        cout<<a[i]<<" ";
    }
    cout<<endl;

    for(i=1;i<n;++i)
    {
        HPC=a[i];
        for(j=i-1;j>=0;--j)
        {
            if(a[j]>HPC){
                a[j+1]=a[j];
            }
            else{
                break;
            }
        }
        a[j+1]=HPC;
    }

    for(int i=0;i<n;++i){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    
    return 0;
}