#include "car.h"
#include "rectangle.h"
#include "student.h"
#include <memory>
#include <iostream>

using namespace std;

int main()
{
    Car objCar1;
    objCar1.setBrand("Toyota");
    objCar1.setModel("Corolla");
    objCar1.setYearModel(2015);
    objCar1.printData();
    cout << endl;

    Rectangle *rect = new Rectangle;
    rect->setWidth(4.5);
    rect->setHeight(2.0);
    cout << "Pinta-ala: " << rect->getArea() << endl;
    cout << "Ymparysmitta: " << rect->getCircum() << endl;
    delete rect;
    rect = nullptr;
    cout << endl;

    unique_ptr<Student> student = make_unique<Student>();
    student->setName("Tuomas Pesala");
    student->setStudentNumber(2237);
    student->setAverage(4.2);

    cout << "Nimi: " << student->getName() << endl;
    cout << "Opiskelijanumero: " << student->getStudentNumber() << endl;
    cout << "Keskiarvo: " << student->getAverage() << endl;

    return 0;
}