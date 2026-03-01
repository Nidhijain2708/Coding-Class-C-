#include<iostream>
#include<cstring>
using namespace std;

///////////////////////////// BLUEPRINT /////////////////////////////
class Car{
public:
    // Data Members
    // char name[100];
    char *name;
    int model;
    int price;
    int seats;

    /////////////////////// 1. DEFAULT CONSTRUCTOR ///////////////////////
    Car(){
        cout<<"Inside Default constructor\n";
        name=NULL;
    }
    /////////////////////// 1. @DEFAULT CONSTRUCTOR //////////////////////

    //////////////////// 2. PARAMETERIZED CONSTRUCTOR ////////////////////
    // Car(char *n,int p,int s,int m){
    //     cout<<"Inside Parameterized constructor\n";
    //     name=new char[strlen(n)+1];
    //     strcpy(name,n);
    //     price=p;
    //     model=m;
    //     seats=s;
    // }
    //////////////////// 2. @PARAMETERIZED CONSTRUCTOR ///////////////////

    //////////////////// 2. PARAMETERIZED CONSTRUCTOR ////////////////////
    // Car(int p,char *n,int s,int m){
    //     cout<<"Inside Parameterized constructor-2\n";
    //     strcpy(name,n);
    //     price=p;
    //     model=m;
    //     seats=s;
    // }
    //////////////////// 2. @PARAMETERIZED CONSTRUCTOR ///////////////////

    // /////////////////////// 3. COPY CONSTRUCTOR ////////////////////////
    // Car(Car &X){
    //     cout<<"Inside Copy constructor\n";
    //     // name=X.name // for shallow copy
    //     name=new char[strlen(X.name)+1];
    //     strcpy(name,X.name);
    //     price=X.price;
    //     model=X.model;
    //     seats=X.seats;
    // }
    // /////////////////////// 3. @COPY CONSTRUCTOR ///////////////////////

    /////////////////// 4. COPY ASSIGNMENT Operator ///////////////////
    // void operator=(Car &X){
    //     cout<<"Inside Copy Assignment Operator\n";
    //     strcpy(name,X.name);
    //     price=X.price;
    //     model=X.model;
    //     seats=X.seats;
    // }
    /////////////////// 4. @COPY ASSIGNMENT Operator //////////////////

    ///////////////////////// 5. DESTRUCTOR ////////////////////////
    // Tilde: ~
    ~Car(){
        cout<<"Destroying: "<<name<<'\n';
    }
    ///////////////////////// 5. @DESTRUCTOR ///////////////////////

    // Functions
    void print(){
        cout<<"Name : "<<name<<endl;
        cout<<"Price : "<<price<<endl;
        cout<<"Model : "<<model<<endl;
        cout<<"Seats : "<<seats<<endl<<endl;
    }

    // SetName
    void setName(char *n){
        if(name!=NULL){
            delete []name;
        }

        name=new char[strlen(n)+1];
        strcpy(name,n);
    }
};
///////////////////////////// !BLUEPRINT ////////////////////////////

int main(){

    Car A; // A is an object of class car
    // A.name="BMW";
    // A.name[0]='B';
    // A.name[1]='M';
    // A.name[2]='W';
    // A.name[3]='\0';
    // A.name=new char[4];
    // strcpy(A.name,"BMW");

    A.setName("BMW");

    A.price=1000;
    A.seats=4;
    A.model=2018;

    // cout<<A.name<<endl;
    // cout<<A.price<<endl;
    // cout<<A.model<<endl;
    // cout<<A.seats<<endl;

    // Car B(500,"Audi",2,2020);
    // Car B("Audi",500,2,2020);
    Car B=A;
    // strcpy(B.name,"Audi");
    // B.price=500;
    // B.seats=2;
    // B.model=2020;

    // cout<<B.name<<endl;
    // cout<<B.price<<endl;
    // cout<<B.model<<endl;
    // cout<<B.seats<<endl;

    // Car C=A;
    // Car C(B);

    // A.print();
    // B.print();
    // C.print();

    // Copy Assignment Operator(=)
    // C=B;

    Car C=B;

    Car D=C;
    D.name[0]='T';

    A.print();
    B.print();
    C.print();
    D.print();

    // C.print();

    return 0;
}