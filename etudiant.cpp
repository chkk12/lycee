#include "etudiant.h"
#include <iostream>
using namespace std;


etudiant::etudiant(string nom, string num, char s) :
    personne(nom, s) {
    numcarte = num;
}

// afficher : utilise nom et sexe hérités de personne
void etudiant::afficher() {
    cout << "L'etudiant: " << nom
         << " (carte = " << numcarte
         << ", sexe = " << sexe << ")" << endl;
}
