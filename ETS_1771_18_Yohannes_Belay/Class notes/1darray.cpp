#include <iostream>
using namespace std;
float rain[23];

int main (){
 short int prices[5]={5,7,9,4,2}; // technique 1
 cout<<"elements of first array"<<endl;
 for(int i=0 ; i<5;i++) {
  cout<<prices[i]<<",";}
  cout<<endl;
 float height[5]={3.5,2.1,27.5};  // technique 2
 height[2]*=2;
 cout<<"elements of second array"<<endl;
 for(int i=0 ; i<5;i++) {
  cout<<height[i]<<",";}
  cout<<endl;
 int section[]={2,3,4};  // technique 3
 cout<< "array size"<<sizeof(section)<<endl;
 cout<<"elements of third array"<<endl;
 for(int i=0 ; i<3;i++) {
  cout<<section[i]<<",";}
  cout<<endl;
 float tax[30];  // technique 4
 cout<<"elements of fourth array"<<endl;
 for(int i=0 ; i<30;i++) {
  cout<<tax[i]<<",";}
  cout<<endl;
 cout<<"elements of fifth array"<<endl;  // technique 5
 for(int i=0 ; i<23;i++) { 
  cout<<rain[i]<<",";}
  cout<<endl;
  int age[5];
  cout<<"ages"<<endl;
  
  
 
 
 }
