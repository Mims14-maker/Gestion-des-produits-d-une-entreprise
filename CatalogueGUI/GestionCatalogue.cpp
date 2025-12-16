/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/qtFiles/form.cc to edit this template
 */

/*
 * File:   GestionCatalogue.cpp
 * Author: etudiant
 *
 * Created on 8 décembre 2025, 19 h 18
 */

#include "GestionCatalogue.h"
#include <Date.h>
#include "DialogAjoutVetement.h"
#include "DialogAjoutElectronique.h"
#include "DialogSupprimerProduit.h"
#include <QMessageBox>
#include <iostream>
#include <sstream>
#include <fstream>
#include "ProduitException.h"
#include "Catalogue.h"

using namespace commerce; 
using namespace util;
using namespace std;
 
void GestionCatalogue::afficherCatalogue(istream& p_fichier, Catalogue& p_catalogue)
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
        p_catalogue.asgNom(ligne);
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
    p_catalogue.asgDateDerniereMiseAJour(Date_fichier);
    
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
         p_catalogue.ajouterProduit(produit_vetement);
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
        p_catalogue.ajouterProduit(produit_electronique);
      }
              
    }
    p_catalogue.asgDateDerniereMiseAJour(Date_fichier);
   
    
}

GestionCatalogue::GestionCatalogue() : 
m_catalogue("mon catalogue", Date())
{
    ifstream fichier("catalogue_produits_valide.txt");
    if (!fichier) 
    {
    cerr << "Erreur lors de l'ouverture du fichier." << endl;
    }
    afficherCatalogue(fichier, m_catalogue);
    cout<< m_catalogue.reqCatalogueFormate();
    widget.setupUi(this);
    widget.affichage -> setPlainText(m_catalogue.reqCatalogueFormate().c_str());
    
}

GestionCatalogue::~GestionCatalogue() 
{
}

void 
GestionCatalogue:: dialogAjouterVetement ()
{
 DialogAjoutVetement vet ;
  if (vet.exec())
    {
      Vetement Ob1(vet.reqPrix(), vet.reqCode(), vet.reqDescription(), vet.reqTaille(), vet.reqCouleur());
      
      try 
      {
          m_catalogue.ajouterProduit(Ob1);
      }
      catch (ProduitDejaPresentException & vet)
      {
          QString message = (vet.what());
          QMessageBox :: information (this, "ERREUR", message);
      }
      widget.affichage -> setPlainText
     (m_catalogue.reqCatalogueFormate().c_str());
    }
 
}

void GestionCatalogue::dialogSupprimerProduit()
{
    DialogSupprimerProduit supp;
   if (supp.exec())
    {
      
     
      try
        {
          m_catalogue.supprimerProduit(supp.reqCode());
        }
      catch (ProduitAbsentException& vet)
        {
          QString message = (vet.what ());
          QMessageBox :: information (this, "ERREUR", message);
        }
    }
    widget.affichage -> setPlainText
    (m_catalogue.reqCatalogueFormate().c_str());
}

void GestionCatalogue::dialogAjouterElectronique()
{
  DialogAjoutElectronique elec ;
  if (elec.exec())
    {
      Electronique Ob2(elec.reqPrix(), elec.reqCode(), elec.reqDescription(), elec.reqGarantieMois(), elec.reqEstReconditionne());ifstream fichier("catalogue_produits_valide.txt");
       
      try 
      {
          m_catalogue.ajouterProduit(Ob2);
      }
      catch (ProduitDejaPresentException & elec)
      {
          QString message = (elec.what());
          QMessageBox :: information (this, "ERREUR", message);
      }
      
      widget.affichage -> setPlainText
     (m_catalogue.reqCatalogueFormate().c_str());
    }
 
  
}