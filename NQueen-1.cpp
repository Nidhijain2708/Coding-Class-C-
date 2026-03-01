// NQueen.cpp
#include<iostream>
using namespace std;

bool isSafe(int board[][100],int i,int j,int n){
    // Check for row and the column using iterator k
    for(int k=0;k<n;++k){
        if(board[i][k]==1 || board[k][j]==1){
            return false;
        }
    }

    // Check for upper right diagonal
    int l=i,m=j;
    while(i>=0 and j<n){
        if(board[i][j]==1){
            return false;
        }
        i--;
        j++;
    }

    // Check for upper left diagonal
    while(l>=0 and m>=0){
        if(board[l][m]==1){
            return false;
        }
        l--;
        m--;
    }

    return true;
}

bool NQueen(int board[][100],int i,int n){
    // base case
    if(i==n){
        for(int i=0;i<n;++i){
            for(int j=0;j<n;++j){
                cout<<board[i][j]<<" ";
            }
            cout<<endl;
        }
        cout<<endl;
        return true;
    }

    // recursive case
    for(int j=0;j<n;++j){
        if(isSafe(board,i,j,n)){
            board[i][j]=1;
            bool BaakiHua=NQueen(board,i+1,n);
            if(BaakiHua==true){
                return true;
            }
            board[i][j]=0; // Backtrack
        }
    }
    return false;
}

int main(){
    int board[100][100]={0};

    NQueen(board,0,4);

    return 0;
}