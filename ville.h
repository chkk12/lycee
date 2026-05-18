#ifndef VILLE_H
#define VILLE_H

#include <string>
using namespace std;

//classe ville
class ville {
private:
    string nom;
    string cp;

public:
    ville(string n, string c);
    void afficher();
};

#endif
