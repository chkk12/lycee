#include "enseignant.h"
#include <iostream>
using namespace std;

enseignant::enseignant(string nom, char sexe, string mat, float sal, ville* ville)
    : personne(nom, sexe) {
    matiere = mat;
    salaire = sal;
    v = ville;
}

void enseignant::afficher() {
    cout << "Enseignant : " << nom
         << " - " << matiere
         << " - Ville : ";
    v->afficher();
    cout << endl;
}
