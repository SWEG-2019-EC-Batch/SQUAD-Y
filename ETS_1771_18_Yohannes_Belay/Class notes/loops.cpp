#include <iostream>
using namespace std;
int main(){
 
 long int num ,sum=0 ,rev=0;
 
 cout<<"Enter number"<<endl;
 cin>>num;
 if (num==0){
  cout<<"you enetered 0"<<endl;
  return 0;}
 while (num!=0){ //while loop
  int rem =num%10;
  sum+=rem;
  rev=(rev*10) +rem;
  num/=10;
 }
 for (;num!=0;num/=10){ //for loop
  int rem =num%10;
  sum+=rem;
  rev=(rev*10) +rem;
 do{ //do while loop
  int rem =num%10;
  sum+=rem;
  rev=(rev*10) +rem;
  num/=10;
  
 
 }
 while (num!=0);
 ln1:
  int rem =num%10;
  sum+=rem;
  rev=(rev*10) +rem;
  num/=10;
  
 
 
 if (num!=0) {
  goto ln1;
 }
 
 
 
 
 
 
 
 
 
 

 
  cout<<"the sum of didgit :"<<sum<<endl;
  cout<<"the rverse is :"<<rev<<endl;
  return 0;
}
