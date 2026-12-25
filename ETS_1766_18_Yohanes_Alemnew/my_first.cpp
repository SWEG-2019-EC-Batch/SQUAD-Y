#include <iostream>
using namespace std;
int main()
 {
    double Maths, English, Biology, Physics, Logic;
    double Total, Average;
    string pass, fail, Result;

      cout<<" Enter your five subjects result separated by space ";
    cin>>Maths>>English>>Biology>>Physics>>Logic;

    Total= Maths+English+Biology+Physics+Logic;
    Average=Total/5;
    Result=Average>=50? "pass":"fail";

    
    cout<<"Total: " <<Total<<endl;
    cout<<"Average: "<<Average<<endl;
    cout<<"You are: "<<Result<<endl;

    return 0;
}
