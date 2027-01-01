#include <iostream>
using namespace std;
int main()
{
    const short int WEIGHT_LIMIT = 20;
    const float children = 0.5;
    const float elder = .25;
    const float student = 0.15;
    float baseFare;
    float bagWeight;
    float rateExtraweight;
    int short age;
    char status;
    int route;
    string routeName;

    // Route menu
    cout << "===== BUS TICKET FARE SYSTEM =====" << endl;
    cout << "1. Addis Ababa - Adama" << endl;
    cout << "2. Addis Ababa - Hawassa" << endl;
    cout << "3. Addis Ababa - Bahir Dar" << endl;
    cout << "4. Addis Ababa - Dire Dawa" << endl;
    cout << "5. Addis Ababa - Mekelle" << endl;
    cout << "Select route (1-5): ";
    cin >> route;

    // Base fare depends on the route
    switch (route)
    {
        case 1:
            routeName = "Addis Ababa - Adama";
            baseFare  = 150.0;
            break;
        case 2:
            routeName = "Addis Ababa - Hawassa";
            baseFare  = 450.0;
            break;
        case 3:
            routeName = "Addis Ababa - Bahir Dar";
            baseFare  = 900.0;
            break;
        case 4:
            routeName = "Addis Ababa - Dire Dawa";
            baseFare  = 1000.0;
            break;
        case 5:
            routeName = "Addis Ababa - Mekelle";
            baseFare  = 1300.0;
            break;
        default:
            cout << "Invalid route number. Program ended." << endl;
            return 0;
    }
    cout << "Enter base fare: ";
    cin>> baseFare;
    cout << "Enter bag weight: ";
    cin >> bagWeight;
    cout << "Enter rate per extra weight: ";
    cin >> rateExtraweight;
    cout<<"Enter your age";
    cin>>age;
    cout<< "Are you a student? Enter yes/no\n";
    cin>>status;
    float baseFare1;
    if(age <= 0){
    cout<<"Invalide";
    return 0;
    }
    else if(age <= 12){
    baseFare1 = baseFare - baseFare * children;
    }
    else if(age >= 60){
    baseFare1 = baseFare - baseFare * elder;
    }
    else{
    baseFare1 = baseFare;
    }
    if(status == 'Y' || status == 'y')
    baseFare1 =baseFare1 - baseFare * student;
    float extracharge = (bagWeight > WEIGHT_LIMIT) ?  (bagWeight - WEIGHT_LIMIT) * rateExtraweight : 0;
    
    float totalfare;
    totalfare = baseFare1 + extracharge;
    cout<<"route name: "<<routeName;
    cout << "Your trip fare informatuon: \n";
    cout << "Base fare: " << baseFare1 << endl;
    cout << "Extra charge is : " << extracharge << endl;
    cout << "Total fare is: " << totalfare << endl;
    cout << "Thank You!";

    return 0;
}
