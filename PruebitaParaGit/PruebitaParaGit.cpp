#include "pch.h"
#include <iostream>

using namespace System;
using namespace std;

int n1;
int n2;
int suma, resta, multiplicacion;
float division;


int main() {

    cout << "Ingresa n1: ";
    cin >> n1;
    cout << "Ingresa n2: ";
    cin >> n2;

    suma = n1 + n2;
    resta = n1 - n2;
    multiplicacion = n1 * n2;
    division = static_cast<float>(n1) / n2;


    cout << "La suma es: " << suma << endl;
    cout << "La resta es: " << resta << endl;
    cout << "La multiplicacion es: " << multiplicacion << endl;
    cout << "La division es: " << division << endl;


    return 0;
}
