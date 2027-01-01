#include <iostream>
using namespace std;
int main()
{
    int mark[3][4] = {12, 21, 27, 14, 30, 24, 15, 16, 17, 19, 29, 7};
    cout << "2D Array size : " << sizeof(mark) << endl;
    cout << "Row size : " << sizeof(mark[0]) << endl;

    for (int i = 0; i < 3; i++)
    {
        cout << "Row " << i + 1 << " elements : ";
        for (int j = 0; j < 4; j++)
        {
            cout << mark[i][j] << " ";
        }
        cout << endl;
    }

    int score[5][4] = {1,3,5,6,7,27};
    for(int i =0; i <5; i++){
        cout<<"Row "<<i+1<<" elements : ";
        for(int j=0; j<4; j++)
        {
            cout<< score[i][j]<<" ";
        }
        cout<<endl;
    }
    int point[][3] = {3,4,2,5,7,4};
      for(int i =0; i<2; i++){
        cout<<"RowJOH "<<i+1<<" elements : ";
        for(int j=0; j<3; j++)
        {
            cout<< score[i][j]<<" ";
        }
        cout<<endl;
    }
    int price[3][6];
    int gameRound[3][7];
    int a[3][4] = {{5, 7, 9}, {12, 13, 6}};
    for (int i = 0; i < 3; i++)
    {
        cout << "Row " << i + 1 << " elements : ";
        for (int j = 0; j < 4; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    int a2[5][4] = {{1,7},{12},{13,14,15},{7}};
     for(int i =0; i <5; i++){
        cout<<"Row "<<i+1<<" elements : ";
        for(int j=0; j<4; j++)
        {
            cout<< a2[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
