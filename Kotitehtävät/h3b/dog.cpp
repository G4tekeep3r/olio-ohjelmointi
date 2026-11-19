#include "dog.h"
#include <iostream>

using namespace std;

Dog::~Dog()
{
    cout << "Dog tuhottu" << endl;
}

void Dog::callOut()
{
    cout << "Koira haukkuu!" << endl;
}
