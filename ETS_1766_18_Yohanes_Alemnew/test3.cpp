#include <iostream>
 using namespace std;
int main()
{
    double val;
 int num=6;
    num+=3;
    ++num;
    cout<<num<<endl;
    cout<<++num<<endl;
    cout<<num++<<endl;
    cout<<num<<endl;
    val=num%3;
    val*=5;
    cout<<val<<endl;
    val==0? cout<<"true\n"
    :cout<<"false\n";
    cout<<sizeof(short int)<<endl;
}