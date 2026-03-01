//AsciiCodes.cpp
//There are ascii codes for digits as well
//'0' to '9' - these are also characters
//Ascii code for '1' is 49
#include<iostream>
using namespace std;

int main(){
    char ch;
    ch = '1';

    cout<<(int)ch<<endl; //This is known as explicit type of conversion.

    return 0;
}