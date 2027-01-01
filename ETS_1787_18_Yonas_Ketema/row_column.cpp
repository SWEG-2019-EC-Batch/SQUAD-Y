#include <iostream>
using namespace std;
int main(){
    int row, column;
    cout<<"Enter the row number: ";
    cin>>row;
    cout<<"Enter the column number: ";
    cin>>column;
    /*for(int i = 1; i <=row; i++){
        for(int j = 1; j <= column; j++){
            cout<<"*";
        }
       cout<<endl;
    }*/
    for(int i = 1; i <=row; i++){
        for(int j = 1; j <= i; j++){
            cout<<"*";
        }
       cout<<endl;
    }
    /*
        for(int i= 1; i < row; i++){
              for(int j = row; j > i; j--){
            cout<<"*";
        }
       cout<<endl;
    }*/
    return 0;
}
