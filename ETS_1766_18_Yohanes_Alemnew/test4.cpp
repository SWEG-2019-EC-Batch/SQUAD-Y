#include <iostream>
using namespace std;

int main()
{
   /* unsigned short num2=65535;
    int num1=346581;
    cout<<"\n \n values of var1: "<<num1<<endl;
    cout<<"\n \n values of var2: "<<num2<<endl;
    const double BASE_RATE = 180.25;
    const double OVERTIME_RATE = 120;
    const int REGULAR_HOURS = 40;
    cout << "Enter hours worked: ";
    double hoursWorked;
    cin >> hoursWorked;
    double regularWages, overtimeWages, totalWages;
    double overtimeHours;

if (hoursWorked <= REGULAR_HOURS)
{
    regularWages = hoursWorked * BASE_RATE;
    overtimeWages = 0;
}
else
{
    regularWages = REGULAR_HOURS * BASE_RATE;
    overtimeHours = hoursWorked - REGULAR_HOURS;
    overtimeWages = overtimeHours * OVERTIME_RATE;
}

totalWages = regularWages + overtimeWages;
cout << "Regular wages: " << regularWages << " ETB" << endl;
cout << "Overtime wages: " << overtimeWages << " ETB" << endl;
cout << "Total wages: " << totalWages << " ETB" << endl;

  double fahrenheit;
    double celsius;

    cout << "Enter temperature in Fahrenheit: ";
    cin >> fahrenheit;

    celsius = (5.0 / 9.0) * (fahrenheit - 32);

    cout << "Temperature in Celsius: " << celsius << endl;
  
    int year, month, day;

    cout << "Enter year: ";
    cin >> year;

    cout << "Enter month (1-12): ";
    cin >> month;

    cout << "Enter day (1-31): ";
    cin >> day;

    bool result = (year < 1582) ||
                  (year == 1582 && month < 10) ||
                  (year == 1582 && month == 10 && day < 15);

    cout << boolalpha;
    cout << "Result: " << result << endl;*/
   int a = 5;
int x=a++;
cout << x;


    return 0;
}