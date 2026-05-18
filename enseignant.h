#ifndef ENSEIGNANT_H
#define ENSEIGNANT_H

#include "personne.h"
#include "ville.h"
#include <string>
using namespace std;

class enseignant : public personne {
private:
    string matiere;
    float salaire;
    ville* v;

public:
    enseignant(string nom, char sexe, string mat, float sal, ville* ville);
    void afficher();
};

#endif
