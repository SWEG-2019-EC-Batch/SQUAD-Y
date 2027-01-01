#include <iostream>

using namespace std;

int main(){
    int num, count, totalcount;
    int total = 0;
    int average = 0;
    cout<<"Enter the count of the number ";
    cin>> count;
    totalcount = count;
    while( count >0){
        cout <<"enter the no:";
        cin>>num;
        total += num;
        count --;
    }
    average = total / totalcount;
    cout <<"Total = "<<total<<endl;
    cout<<"Average = "<<average;
    return 0;
}
