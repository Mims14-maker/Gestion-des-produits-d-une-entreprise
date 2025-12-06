#include <cstdlib>
#include "Date.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <limits>
#include <array>
#include <vector>
#include "Produit.h"
#include "Electronique.h"
#include "Vetement.h"
#include "Catalogue.h"
#include "ContratException.h"
#include "validationFormat.h"


using namespace std;
using namespace commerce;
using namespace util;


string afficherCatalogue(istream& p_fichier)
{
    //Variables
    string ligne;
    string nomCatalogue;
    string descriptionVetement;
    double prixVetement;
    string  codeVetement;
    string taille; 
    string couleur; 
    double prixElectronique;
    string codeElectronique;
    string descriptionElectronique;
    int garantie;
    int estReconditionne; 
    
    //Lecture du nom du catalogue
    if (getline(p_fichier,ligne))
    {
    nomCatalogue = ligne;
    }
    
    //Lecture de la date de derniere mise a jour
    int jour, mois, annee;
    if (getline(p_fichier,ligne))
    {
    istringstream isDate(ligne);
    isDate>> jour >> mois >> annee;
      
    }
    
    //Création du catalogue existant
    Date Date_fichier(jour, mois,annee);
    Catalogue moncatalogue(nomCatalogue, Date_fichier);
    
    // Lecture pour chaque ligne et la stocker dans le tableau
    while (getline(p_fichier, ligne)) 
    {
      array<string,6> tableau;
      const int NB_ELEMENTS = 6;
      int i = 0;
      istringstream produit(ligne);
      string element;
      while(getline(produit,element, ',') && i< NB_ELEMENTS)
      {
        tableau[i] = element;
        i++;
      }
      
      if(tableau[0]== "Vetement")
      {
         descriptionVetement = tableau[1];
         stringstream is_prix(tableau[2]);
         is_prix >> prixVetement;
         codeVetement = tableau[3];
         taille = tableau[4]; 
         couleur = tableau[5];
         Vetement produit_vetement(prixVetement, codeVetement, descriptionVetement, taille, couleur);
         moncatalogue.ajouterProduit(produit_vetement);
      }
      
      if(tableau[0]== "Electronique")
      {
        descriptionElectronique = tableau[1];
        stringstream is_prix(tableau[2]);
        is_prix >> prixElectronique;
        codeElectronique = tableau[3];
        stringstream is_garantie(tableau[4]);
        is_garantie>> garantie;
        stringstream is_reconditionne (tableau[5]); 
        is_reconditionne>> estReconditionne;
        Electronique produit_electronique(prixElectronique, codeElectronique, descriptionElectronique, garantie,estReconditionne);
        moncatalogue.ajouterProduit(produit_electronique);
      }
              
    }
    moncatalogue.asgDateDerniereMiseAJour(Date_fichier);
    return moncatalogue.reqCatalogueFormate();
    
}

int main ()
{
    
    ifstream fichier("/home/etudiant/Bureau/TP2/tp2hierarchiedeclasses-Mims14-maker/TP2Principal/catalogue_produits_valide.txt");
    if (!fichier) 
    {
    cerr << "Erreur lors de l'ouverture du fichier." << std::endl;
    return 1;
    }
    string catalogue = afficherCatalogue(fichier);
    cout<< catalogue;
    fichier.close();
    string nom = "mon catalogue";
    string nomFichier = "catalogue_produits_valide.txt";
    vector<std::string> lignes;
    string tmp;

    // Lecture du fichier ligne par ligne
    ifstream fichierLect(nomFichier);
    while (std::getline(fichierLect, tmp)) 
    {
        lignes.push_back(tmp);
    }
    fichierLect.close();

    // Réécriture du fichier sans les deux premières lignes
    std::ofstream fichierEcri(nomFichier, std::ios::trunc);// ecrase et réécrit
    fichierEcri << nom <<endl;
    Date systDate = Date();
    fichierEcri <<systDate.reqJour()<<" "<<systDate.reqMois()<<" "<<systDate.reqAnnee()<<endl;
    for (size_t i = 2; i < lignes.size(); ++i) 
    {
        fichierEcri << lignes[i] <<endl;
    }
    fichierEcri.close();
    ofstream fichierAjout("catalogue_produits_valide.txt", ios::app);  
    //Saisie des informations du nouveau produit vêtement
    cout<<endl;
    cout << "Enregistrement d'un nouveau produit Vetement"<<endl;
    string descriptionVetement;
    do {
        cout << "Description du vêtement : ";
        char buffer[256];
        cin.getline(buffer, 256);
        descriptionVetement = buffer;
        if (descriptionVetement.empty())
            cout << "La description ne doit pas être vide, recommencez" << endl;
    } while (descriptionVetement.empty());
    
    double prixVetement;
    do {
        cout << "Prix du vêtement : ";
        cin >> prixVetement;
        cin.ignore();
        if (prixVetement < 0)
            cout << "Le prix doit être positif ou nul, recommencez" << endl;
    } while (prixVetement < 0);
    
    string codeVetement;
    do
    {
        cout << "Code du vêtement : ";
        cin >> codeVetement;
        cin.ignore();
        if(!validerCodeProduit(codeVetement, descriptionVetement, prixVetement))
        {
            cout << "Le code entré n'est pas valide, recommencez"<<endl;
        }
    }while(!validerCodeProduit(codeVetement, descriptionVetement, prixVetement));
    
    string taille;
    do {
        cout << "Taille du vêtement: ";
        char buffer[256];
        cin.getline(buffer, 256);
        taille = buffer;
        if (taille != "XS" && taille != "S" && taille != "M" && taille != "L" && taille != "XL" && taille != "XXL")
            cout << "La taille n'est pas valide, recommencez" << endl;
    } while (taille != "XS" && taille != "S" && taille != "M" && taille != "L" && taille != "XL" && taille != "XXL");
    
    string couleur;
    cout << "Couleur du vêtement: ";
    cin >> couleur;
    cin.ignore();
    
    //Création du produit vêtement
    Vetement produit_vetement(prixVetement, codeVetement, descriptionVetement, taille, couleur);
    fichierAjout <<"Vetement,"<< descriptionVetement<<","<<prixVetement<<","<<codeVetement<<","<<taille<<","<<couleur<<endl;
    cout<<endl;
    //Saisie des informations du nouveau produit électronique
    cout << "Enregistrement d'un nouveau produit Electronique" << endl;
    string descriptionElectronique;
    do {
        cout << "Description de l'électronique: ";
        char buffer[256];
        cin.getline(buffer, 256);
        descriptionElectronique = buffer;
        if (descriptionElectronique.empty())
            cout << "La description ne doit pas être vide, recommencez" << endl;
    } while (descriptionElectronique.empty());
    
    double prixElectronique;
    do {
        cout << "Prix de l'électronique : ";
        cin >> prixElectronique;
        cin.ignore();
        if (prixElectronique < 0)
            cout << "Le prix doit être positif ou nul, recommencez" << endl;
    } while (prixElectronique < 0);
    
    string codeElectronique;
    do
    {
        cout << "Code de l'électronique: ";
        cin >> codeElectronique;
        cin.ignore();
        if(!validerCodeProduit(codeElectronique, descriptionElectronique, prixElectronique))
        {
            cout << "Le code entré n'est pas valide, recommencez"<<endl;
        }
    }while(!validerCodeProduit(codeElectronique, descriptionElectronique, prixElectronique));
        
    int garantie;
    do 
    {
        cout << "Garantie du produit électronique : ";
        cin >> garantie;
        cin.ignore();
        if (garantie < 0)
            cout << "Le prix doit être positif ou nul, recommencez" << endl;
    } while (garantie < 0);
    
    int etat;
    do
    {
        cout <<"Etat du produit électronique: ";
        cin >> etat;
        cin.ignore();
        if(etat != 0 && etat != 1)
           cout << "L'état du produit n'est pas valide, recommencez" <<endl;        
        
    } while (etat != 0 && etat != 1);
    
    bool estReconditionne;
    if(etat == 0)
    {
        estReconditionne = false;
    }
    if(etat == 1)
    {
        estReconditionne = true;
    }
    
    //Création du produit électronique
    Electronique produit_electronique(prixElectronique, codeElectronique, descriptionElectronique, garantie,estReconditionne);
    fichierAjout <<"Electronique,"<< descriptionElectronique<<","<<prixElectronique<<","<<codeElectronique<<","<<garantie<<","<<etat<<endl;
    fichierAjout.close();
    
    
    //Affichage du nouveau catalogue
    ifstream updateFichier("catalogue_produits_valide.txt", ios::in);
    if (!updateFichier) 
    {
    cerr << "Erreur lors de l'ouverture du fichier." << std::endl;
    return 1;
    }
    //Afficher le catalogue
    string monCatalogueMiseAjour = afficherCatalogue(updateFichier);
    cout<<endl;
    cout << monCatalogueMiseAjour;
    updateFichier.close();
    
  return 0;
}

