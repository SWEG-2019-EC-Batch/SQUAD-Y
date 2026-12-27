#include <iostream>
#include <string>

using namespace std;
int main(){
    char product1[20];
    cout<<sizeof(product1)<<endl;
    char studname[10][30];
    cout<<sizeof(studname)<<endl;
    string cityname;
    cout<<size(cityname)<<endl;
    string name="Addis ababa science and technology university";
    cout<<sizeof(name)<<endl;
    cout<<size(name)<<endl;
    char animal[20]="Lion";
    cout<<sizeof(animal)<<endl;
    char item[20]="sugar";
    char item2[]="salt";
    char item3[]={'s','a','l','t','\0'};
    char item4[20];
    item4[0]='s';item4[1]='a';item4[2]='l';
    cout<<item<<endl;
    cout<<item2<<endl;
    cout<<item3<<endl;
    cout<<item4<<endl;
    char product[50];
    cout<<"enter product name :"<<endl;
    cin>>product;
    cout<<"your product is :"<<product<<endl;
    cin.ignore();
    cout<<"enter second product name :"<<endl;
    cin.get(product,25);
    cout<<"your product is :"<<product<<endl;
    cout<<"enter third product name :"<<endl;
    cin.ignore();
    cin.getline(product,45,'0');
    cout<<"your product is :"<<product<<endl;

    



}
