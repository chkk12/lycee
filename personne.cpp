#include "personne.h"
#include <iostream>
using namespace std;

personne::personne() {
    nom = "Inconnu";
    sexe = 'H';
}

personne::personne(string n, char s) {
    nom = n;

    if (s == 'M' || s == 'F')
        sexe = s;
    else
        sexe = ' ';
}

void personne::afficher() {
    cout << "la personne s'apelle " << nom; cout <<"\n";
            if (sexe=='H') cout << " cette personne est un homme" << endl;
            else cout << " cette personne est une femme" << endl;
}


string personne::getNom() {
    return nom;
}
bool personne::verifSexe(char val) {
    return sexe == val;
}

