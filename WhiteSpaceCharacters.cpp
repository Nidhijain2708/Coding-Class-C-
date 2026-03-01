#include<iostream>
using namespace std;

int main(){
    char ch;
    ch = cin.get();

    if(ch==' ' || ch=='\n' || ch=='\t'){
        cout<<"White space character"<<endl;
    }
    else{
        cout<<"Other character : "<<ch<<endl;
    }
    
    return 0;
}