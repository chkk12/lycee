#include "ville.h"
#include <iostream>
using namespace std;

ville::ville(string n, string c) {
    nom = n;
    cp = c;
}

void ville::afficher() {
    cout << nom << " (" << cp << ")";
}
