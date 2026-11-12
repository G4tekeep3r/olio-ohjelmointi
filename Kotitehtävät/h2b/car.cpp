#include "car.h"
#include <iostream>

using namespace std;

Car::Car(string b, string m, int y)
{
    brand = b;
    model = m;
    yearModel =y;
}

void Car::printData()
{
    cout << "Merkki: " << brand << endl;
    cout << "Malli: " << model << endl;
    cout << "Valmistusvuosi: " << yearModel << endl;
    cout << endl;
}
