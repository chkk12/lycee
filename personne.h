#ifndef PERSONNE_H
#define PERSONNE_H

#include <string>
using namespace std;

//classe personne
class personne {
protected:
    string nom;
    char sexe; // H ou F,

public:
    personne();                     // constructeur par défaut
    personne(string nom, char s);   // constructeur avec nom et sexe
    void afficher();                // méthode pour afficher
    string getNom();                //getter
    bool verifSexe(char val);
};

#endif
