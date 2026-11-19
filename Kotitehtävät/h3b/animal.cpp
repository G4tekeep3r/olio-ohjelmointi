#include "animal.h"
#include<iostream>

using namespace std;

Animal::~Animal()
{
    cout << "Animal tuhottu" << endl;
}

void Animal::callOut()
{
    cout << "Elain aantelee." << endl;
}
