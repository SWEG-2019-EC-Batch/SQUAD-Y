#include <iostream>
using namespace std;
int main(){

    int games[3][2]={1,2,3,4,5,6};
    cout <<"2d Array size:"<<sizeof(games)<<endl;
    cout<<"row size: "<<sizeof(games[0])<<endl;
    for(int i =0;i<3;i++){
        cout<<"row"<<i+1<<"elements:";
        for(int j=0;j<2;j++){
            cout<<games[i][j]<<" ";
        }
        cout<<endl;
        }
    int a[3][2]={{1,2},{4,5},{7,8}};
    for(int i =0;i<3;i++){
        cout<<"row"<<i+1<<"elements:";
        for(int j=0;j<2;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
        }*/

    int shelfs[5][4]={4,2,6,8};
    for(int i =0;i<5;i++){
        cout<<"row"<<i+1<<"elements:";
        for(int j=0;j<4;j++){
            cout<<shelfs[i][j]<<" ";
        }
        cout<<endl;
        }
    int shelfs1[5][4]={{1,2},{4},{1,2,3},{5,2,9,5}};
    for(int i =0;i<5;i++){
        cout<<"row"<<i+1<<"elements:";
        for(int j=0;j<4;j++){
            cout<<shelfs1[i][j]<<" ";
        }
        cout<<endl;
        }
    int buildings[][4]={8,5,6,7,1};//we are only allowed to omit the row of the array  length
    for(int i =0;i<2;i++){
        cout<<"row"<<i+1<<"elements:";
        for(int j=0;j<4;j++){
            cout<<buildings[i][j]<<" ";
        }
        cout<<endl;
    }
        cout<<endl;
    int buildings1[][4]={{8,5},{6,7,1},{0,0,1}};//we are only allowed to omit the row of the array  length
    for(int i =0;i<4;i++){
        cout<<"row"<<i+1<<"elements:";
        for(int j=0;j<4;j++){
            cout<<buildings1[i][j]<<" ";
        }
        cout<<endl;
    float items[3][2];
    float mark[6][2];*/
    float prices[6]={2,3};
    for(int i=0;i<10;i++){
        cout<<prices[i]<<endl;
    }

    
}
