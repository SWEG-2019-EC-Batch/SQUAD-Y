#include <iostream>
#include <string>
using namespace std;
int main () {
    string cityName;
    //cout<<sizeof(cityName)<<endl;
    string name1= "AASTU";
    char name[] = "Addis Ababa Science and Tecnology University";
    cout<<sizeof(name)<<endl;
    cout<<size(cityName)<<endl;
    cout<<sizeof(cityName)<<endl;
    char animal [20] = " Lion";
    cout<<size(animal)<<endl;
    char item[20] = "sugar";
    char item2[] = "sugar";
    char item3[] = {'s','u','g','a','r','\0'};
    char item4[20];
    item4[0] ='s'; item4[1]='u'; item4[2]='g';
    item4[3] ='a'; item4[4]='r';
    cout<<sizeof(item2)<<endl;
    cout<<sizeof(item3)<<endl;
    cout<<sizeof(item2)<<endl;
    cout<<size(item2)<<endl;
    char product[30];
    cout<<"Enter product name: "<<endl;
    cin>>product;
    cout<<"Your product is: "<<product<<endl;
    
    
    
    
    char product1[30];
    cout<<"Enter second product name: "<<endl;     cin.ignore();
    cin.get(product1, 25);
    
    cout<<"Your product is: "<<product1<<endl;
    
    char product2[30];
    cout<<"Enter product name: "<<endl;
    cin.ignore();
    cin.getline(product2, 45, 'b');
    cout<<"Your product is: "<<product2<<endl;
    
    
    return 0;  
}
