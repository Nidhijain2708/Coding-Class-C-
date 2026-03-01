#include<iostream>
using namespace std;
//c++ compiler ignores whitespace....like tab,space and new line i.e., enter

int main(){
    int initial_F,degree_C;

    initial_F = 0;

    while(initial_F<=300){
        degree_C = (5.0/9)*(initial_F-32); //5*(F-32)/9;
        cout<<initial_F<<" "<<degree_C;
        initial_F=initial_F+20;
        cout<<endl;
    }
    return 0;
}