#include "cours.h"
#include "enseignant.h"
#include <iostream>
using namespace std;

cours::cours(string i, enseignant* e) {
    intitule = i;
    prof = e;
}

string cours::getIntitule() {
    return intitule;
}

enseignant* cours::getProf() {
    return prof;
}

void cours::afficher() {
    cout << intitule << " - Prof : " << prof->getNom() << endl;
}
