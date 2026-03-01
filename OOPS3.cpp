#include<iostream>
#include<cstring>
using namespace std;

///////////////////////////// BLUEPRINT /////////////////////////////
class Car{
private:
    int price;
public:
    // Data Members
    // char name[100];
    char *name;
    int model;
    // int price;
    int seats;
    static int cnt;
    const int tyres;

    /////////////////////// 1. DEFAULT CONSTRUCTOR ///////////////////////
    // Car : Initialize(){}
    Car(): tyres(4){
        cout<<"Inside Default constructor\n";
        name=NULL;
        cnt++;
    }
    /////////////////////// 1. @DEFAULT CONSTRUCTOR //////////////////////

    ////////////////// 2. PARAMETERIZED CONSTRUCTOR ////////////////////
    Car(char *n,int p,int s,int m): tyres(4),model(m),price(p),seats(s){
        cnt++;
        cout<<"Inside Parameterized constructor\n";
        name=new char[strlen(n)+1];
        strcpy(name,n);
        // price=p;
        // model=m;
        // seats=s;
    }
    ////////////////// 2. @PARAMETERIZED CONSTRUCTOR ///////////////////

    //////////////////// 2. PARAMETERIZED CONSTRUCTOR ////////////////////
    // Car(int p,char *n,int s,int m){
    //     cout<<"Inside Parameterized constructor-2\n";
    //     strcpy(name,n);
    //     price=p;
    //     model=m;
    //     seats=s;
    // }
    //////////////////// 2. @PARAMETERIZED CONSTRUCTOR ///////////////////

    /////////////////////// 3. COPY CONSTRUCTOR ////////////////////////
    Car(Car &X): tyres(4){
        cnt++;
        cout<<"Inside Copy constructor\n";
        // name=X.name // for shallow copy
        name=new char[strlen(X.name)+1];
        strcpy(name,X.name);
        price=X.price;
        model=X.model;
        seats=X.seats;
    }
    /////////////////////// 3. @COPY CONSTRUCTOR ///////////////////////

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
        cnt--;
    }
    ///////////////////////// 5. @DESTRUCTOR ///////////////////////

    // Functions
    void print(){
        cout<<"Name : "<<name<<endl;
        cout<<"Price : "<<price<<endl;
        cout<<"Model : "<<model<<endl;
        cout<<"Seats : "<<seats<<endl;
        cout<<"Tyres : "<<tyres<<endl<<endl;
    }

    // SetName
    void setName(char *n){
        if(name!=NULL){
            delete []name;
        }

        name=new char[strlen(n)+1];
        strcpy(name,n);
    }

    ////////////////////////// OPERATOR OVERLOADING //////////////////////////
    void operator+=(Car X){
        char *oldname=name;
        cout<<"Count of cars : "<<cnt<<endl;

        name=new char[strlen(name)+strlen(X.name)+1];
        strcpy(name,oldname);
        strcat(name,X.name);

        price+=X.price;
        model+=X.model;
        seats+=X.seats;

        delete[] oldname;
    }
    ////////////////////////// @OPERATOR OVERLOADING /////////////////////////

    // Setter for price
    void updatePrice(int p){
        if(p>800 and p<1000){
            price=p;
        }
        else{
            price=900;
        }
    }

    // getter for price
    int getPrice(){
        return price;
    }
};
///////////////////////////// !BLUEPRINT ////////////////////////////

int Car::cnt=0;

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

    // A.price=-1000;
    A.updatePrice(-1000);
    cout<<A.getPrice()<<endl;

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

    D+=A;

    A.print();
    B.print();
    C.print();
    D.print();

    cout<<"Count of cars : "<<Car::cnt<<endl;

    // C.print();

    return 0;
}