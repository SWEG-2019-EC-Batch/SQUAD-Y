#include <iostream>
#define SIZE 5
using namespace std;
int main()
{
    int mark[SIZE] = {10,20,30,40,50};
    short int prices[10];
    cout << "Array size: " << sizeof(prices) << endl;
    for (int i = 0; i < SIZE; i++)
    {
        cout <<& mark[i];
        cout<<'\t'<<mark[i] <<endl;
    }
    cout<<"Mark size: "<<sizeof(mark)<<endl;
    

    return 0;
}
