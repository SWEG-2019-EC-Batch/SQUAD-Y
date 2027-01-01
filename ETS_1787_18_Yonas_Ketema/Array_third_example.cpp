#include <iostream>
#define SIZE 5
float rain[23];
using namespace std;
int main()
{
   // short int prices[10];
    float val[5] = {3.5, 17, 31.3, 48.1, 5.85};
    cout << "Elements of 1st array:" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << val[i] << ",";
    }
    cout << endl;
    
    int marks[10] = {80, 90, 75, 85, 95};
    cout << "Elements of second array:" << endl;
    for (int i = 0; i < 10; i++)
    {
        cout << marks[i] << ",";
    }
    cout << endl;
    
    
    int ages[] = {18, 19, 20, 21, 22};
    cout<<"array size of age array is: "   <<sizeof(ages)<<endl;
    
  
    
      int scores[5] ;
     for (int i = 0; i < 5; i++)
    {
        cout << scores[i] << ",";
    }
    cout << endl;
    
    cout << "Elements of global array:" << endl;
    for (int i = 0; i < 3; i++)
    {
        cout << rain[i] << ",";
    }
    cout << endl;

    //cout << "Array size: " << sizeof(prices) << endl;

    //for (int i = 0; i < 10; i++)
//    {
  //      cout << &prices[i] << endl;
 //   }

    //cout << "Elements of 3rd array:" << endl;
   // for (int i = 0; i < 5; i++)
    //{
       // cout << marks[i] << ",";
    //}
   // cout << endl;

    //cout << "Elements of 4th array:" << endl;
    //for (int i = 0; i < 5; i++)
    {
       // cout << ages[i] << ",";
    }
    cout << endl;

    //cout << "Elements of 5th array:" << endl;
    //for (int i = 0; i < 5; i++)
    {
        //cout << scores[i] << ",";
    }
   // cout << endl;

    return 0;
