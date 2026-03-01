//CountAllCharacters.cpp
//count number of spaces,special characters,digits and alphabets entered by user till user enters dollar('$').
#include<iostream>
using namespace std;

int main(){
    int alphabets,digits,specials,spaces;

    alphabets=digits=specials=spaces=0;

    char ch;
    ch=cin.get();

    while(ch!='$'){
        //work
        if(ch>='0' and ch<='9'){
            digits++;
        }
        else if(ch==' ' || ch=='\n' || ch=='\t'){
            spaces++;
        }
        else if((ch>='a' and ch<='z') || (ch>='A' and ch<='Z')){
            alphabets++;
        }
        else{
            specials++;
        }
        ch=cin.get();
    }

    cout<<"Number of alphabets: "<<alphabets<<endl;
    cout<<"Number of digits: "<<digits<<endl;
    cout<<"Number of spaces: "<<spaces<<endl;
    cout<<"Number of specials: "<<specials<<endl;

    return 0;
}