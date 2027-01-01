#include <iostream>
using namespace std;
int main(){
    int num , sum = 0 , rev = 0;
    cout<<"Enter the number: ";
    cin>>num;
    if(num == 0){
       cout<<"You entered zero";
       return 0;
      } 
    else{
       /*do{
        int rem = num % 10;
        sum = sum + rem;
        rev = (rev * 10) + rem;
        num /= 10;
     }while(num != 0);*/
     ln1:
        int rem = num % 10;
        sum = sum + rem;
        rev = (rev * 10) + rem;
        num /= 10;
     if(num != 0){
         goto ln1;
     }
    }
  cout <<"The sum of gidit is: "<<sum<<endl;
    cout << "The reverse is: "<<rev;
    return 0;
}
