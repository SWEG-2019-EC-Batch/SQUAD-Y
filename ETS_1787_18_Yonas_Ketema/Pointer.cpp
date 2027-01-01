#include <iostream>
using namespace std;
#include <string>
int main () {
    
    int mark; 
    int point;
    int score[6]; 
    cout<<&mark<<endl;
    cout<<&point<<endl;
    cout<<&score[0]<<endl;
    cout<<&score[1]<<endl;
    int *ptr1 = &mark;
    int *ptr2 = &point;
    int* ptr3 = score;
    cout<<ptr1<<"\t"<<&mark<<endl;
    cout<<ptr2<<"\t"<<&point<<endl;
    cout<<ptr3<<"\t"<<score<<endl;
    cout<<score<<endl;
    cout<<score +1<<"\t"<<&score + 2<<endl;
    
    mark = 7;
    cout<<"value: "<<*ptr1<<endl;
    
    //float big;
    //int *ptr4 = &big;
    //cout<<ptr4;
    int value1 =5, value2 = 15;
    int *p1, *p2;
    p1 = &value1;
    p2 = &value2;
    *p1 = 10;
    *p2 = *p1;
    p1 = p2;
    *p2 = 20;
    cout<<p1<<endl;
    cout<<"value1: "<<value1<<" value2: "<<value2<<endl;
    cout<< sizeof(p1)<<sizeof(*p1)<<sizeof(&p1)<<endl;
    
    return 0;
}
