#include <vector>
#include "Car.h"

int main()
{
    vector<Car> carList;

    carList.emplace_back("Toyota", "Corolla", 2012);
    carList.emplace_back("Tesla", "Model 3", 2024);
    carList.emplace_back("Ford", "Focus", 2016);

    carList[1].printData(); //Tulostetaan toisen auton tiedot

    for (int i = 0; i < carList.size(); i++) { //Kaikkien autojen tiedot
        carList[i].printData();
    }

    return 0;
}
