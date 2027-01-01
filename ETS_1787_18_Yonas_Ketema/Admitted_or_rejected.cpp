#include <iostream>
using namespace std;
int main () {
double maths, english, physics, average;
cout << "enter maths mark";
cin >> maths ;
cout <<" enter english mark";
cin >> english ;
cout <<"enter physics mark";
cin >> physics ;
if ( maths < 0  maths > 100  english < 0  english > 100  physics < 0 || physics > 100) {
    cout <<"Invalide ";
}
else {
    double average = ( maths + english + physics) / 3 ;
   
}
  if ( average >= 60 )  {
      if ( maths >= 50 ) {
          cout <<" you are admitted";
     }
      }
      else {
          cout <<"rejected";
      }



return 0 ;
}
