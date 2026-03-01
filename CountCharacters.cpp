//CountCharacters.cpp
#include<iostream>
using namespace std;

int main(){
    char ch;
    int cnt=0;
    // to read whitespace characters
    // we use,
    // ch = cin.get();

    // instead of cin>>ch;

    // cin>>ch; // Initialization
    ch = cin.get();

    while(ch!='$'){ //Condition check
        cnt++;

        // cin>>ch; // Updation
        ch=cin.get();
    }

    cout<<"Number of characters: "<<cnt<<endl;
    return 0;
}