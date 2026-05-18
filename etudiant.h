#ifndef ETUDIANT_H
#define ETUDIANT_H

#include "personne.h"
#include <string>
using namespace std;


//classe etudiant
class etudiant : public personne {
private:
    string numcarte;  // uniquement le numéro de carte

public:
    etudiant(string nom, string num, char s);
    void afficher();   // méthode spécifique à l'étudiant
};

#endif
