#include <iostream>
#include <vector>
#include "etudiant.h"
#include "personne.h"
#include "ville.h"
#include "enseignant.h"
#include "cours.h"
using namespace std;

// fonction pour afficher le vecteur de personnes
void affichePersonne(vector<personne>& tabD, int taille) {
    for(auto i = 0; i < taille; i++) {
        tabD[i].afficher();
        cout << endl;
    }
}

void affichePersonneptr(vector<personne*>& tabPersonne, int tailleptr) {
    for(auto i = 0; i < tailleptr; i++) {
        tabPersonne[i]->afficher();
        cout << endl;
    }
}


// fonction pour contrôler et ajouter une personne
void controlPersonne(vector<personne>& tabD, int& taille, const string& nom, char sexe, int N) {
    // Vérification si le nom existe déjà
    bool existe = false;
    for(int i = 0; i < taille; i++) {
        if(tabD[i].getNom() == nom) {
            existe = true;
            break;
        }
    }

    if(existe) {
        cout << "Erreur : cette personne existe déjà !" << endl;
    } else if(taille >= N) {
        cout << "Impossible d'ajouter : nombre maximum atteint !" << endl;
    } else {
        tabD[taille] = personne(nom, sexe);  // création avec nom + sexe
        taille++;
        cout << "=======================================================Personne dans tabD==========================================================" << endl;
    }

    // affichage du vecteur après ajout
    affichePersonne(tabD, taille);
}

// fonction pour saisir plusieurs personnes
void saisiePersonne(vector<personne>& tabD, int& taille, int N) {
    cout << "Voici le contenu actuel du tableau tabD :" << endl;
    affichePersonne(tabD, taille);

    string nom;
    char sexe;
    while(taille < N) {            // on arrête si vecteur plein
        cout << "Saisir un nom (ou FIN pour arrêter) : ";
        cin >> nom;
        if(nom == "FIN") break;    // arrêt si l'utilisateur tape FIN

        cout << "Saisir le sexe (H/F) : ";
        cin >> sexe;

        controlPersonne(tabD, taille, nom, sexe, N); // passer le sexe
    }


    affichePersonne(tabD, taille);
}

int main() {
    int N;
    cout << "Donnez N (>2) : ";
    cin >> N;
    if(N <= 2) {
        cout << "Erreur : N doit être > 2" << endl;
        return 0;
    }

    vector<personne> tabD(N);
    int taille = 0;
    int tailleptr =0;

    // initialisation avec deux personnes
    tabD[taille++] = personne("Cherif", 'H');
    tabD[taille++] = personne("Toto", 'H');

    // affichage initial
    cout << "Contenu initial : " << endl;
    affichePersonne(tabD, taille);

    // saisie de nouvelles personnes par lutilisateur
    saisiePersonne(tabD, taille, N);

    // affichage final dans le main
    cout << "Contenu final dans le vecteur :\n" << endl;
    affichePersonne(tabD, taille);

   cout << "====================================================Personne en dehors tabD==========================================================" << endl;


    personne e2("Jack", 'H');

    e2.afficher();

    personne* calypso = new personne("Calypso", 'F');
    calypso->afficher();


    etudiant* estelle = new etudiant("estelle","002", 'F');
    estelle->afficher();




      vector<personne*> tabPersonne(5);

      tabPersonne[tailleptr++]=calypso;
      tabPersonne[tailleptr++]=estelle;

      affichePersonneptr(tabPersonne,tailleptr);
      delete estelle;
         delete calypso;


      // Villes
      ville* reims = new ville("REIMS", "51100");
      ville* epernay = new ville("EPERNAY", "51200");

      // Enseignant
      enseignant* ens1 = new enseignant("Gougelet Estelle", 'F', "SLAM", 2000, reims);
      enseignant* ens2 = new enseignant("Lacomblez Didier", 'H', "SISR", 2100, epernay);

      // Cours associés aux enseignan

      cours* c1 = new cours("Programmation", ens1);
      cours* c2 = new cours("Reseau", ens2);

      // Etudiant
      etudiant* eSlam = new etudiant("Cherif", "001", 'H');
      etudiant* eSISR = new etudiant("william", "002", 'H');



      cout << "\n--- Etudiant SLAM ---" << endl;
      eSlam->afficher();
      cout << "Ville : ";
      reims->afficher();
      cout << endl;
      cout << "Cours : " << c1->getIntitule()
           << " (Prof: " << ens1->getNom() << ")" << endl;

      cout << "\n--- Etudiant SISR ---" << endl;
      eSISR->afficher();
      cout << "Ville : ";
      epernay->afficher();
      cout << endl;
      cout << "Cours : " << c2->getIntitule()
           << " (Prof: " << ens2->getNom() << ")" << endl;

      // affichage enseignants (demandé)
      cout << "\n--- Enseignants ---" << endl;
      ens1->afficher();
      ens2->afficher();

 //libere la memoire
      delete eSlam;
      delete eSISR;
      delete c1;
      delete c2;
      delete ens1;
      delete ens2;
      delete reims;
      delete epernay;

    return 0;



}
