#ifndef COURS_H
#define COURS_H

#include <string>
using namespace std;

class enseignant;

class cours {
private:
    string intitule;
    enseignant* prof;

public:
    cours(string i, enseignant* e);

    string getIntitule();
    enseignant* getProf();

    void afficher();
};

#endif
