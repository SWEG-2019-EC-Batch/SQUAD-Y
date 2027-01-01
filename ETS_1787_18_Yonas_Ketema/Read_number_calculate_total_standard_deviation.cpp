#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int count, i = 0;
    double num, total = 0, average, variance = 0, SD;

    cout << "Enter the count of numbers: ";
    cin >> count;

    double arr[count];

    // Read numbers and calculate total
    while (i < count)
    {
        cout << "Enter price: ";
        cin >> arr[i];

        total += arr[i];
        i++;
    }

    // Calculate average
    average = total / count;

    // Calculate variance
    i = 0;

    while (i < count)
    {
        variance += pow(arr[i] - average, 2);
        i++;
    }

    variance = variance / count;

    // Calculate standard deviation
    SD = sqrt(variance);

    cout << "\nTotal = " << total;
    cout << "\nAverage = " << average;
    cout << "\nStandard Deviation = " << SD;

    return 0;
