#include <iostream>
using namespace std;
int main (){
      int row, column;
      char ch='A';
      cout<<"enter row"<<endl;
      cin>>row;
      cout<<"enter column"<<endl;
      cin>>column;
      for (int i=0;i<row;i++){
      for (int j=0; j>i;j--)
      {
     
       cout<<ch+j<<" ";
      }
      cout<<endl;
      }
      for (int i=0;i<row;i++){
      for (int j=row; j>i;j--)
      {
       cout<<ch+i<<" ";
       
      }
      cout<<endl;
      }
      
}
