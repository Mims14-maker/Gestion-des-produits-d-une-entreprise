/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/testFiles/simpletest.cpp to edit this template
 */

/* 
 * File:   CatalogueTesteur.cpp
 * Author: etudiant
 *
 * Created on 5 novembre 2025, 17 h 36
 */

#include <stdlib.h>
#include <iostream>
#include<gtest/gtest.h>
#include "Catalogue.h"
#include "Produit.h"
#include "Electronique.h"
#include "Vetement.h"
#include "ContratException.h"
#include "Date.h"

/*
 * Simple C++ Test Suite
 */
using namespace util;
using namespace std;
using namespace commerce;

TEST(Catalogue, ConstructeurValide)
{
    Date DateMiseAJour(12, 12, 2016);
    Catalogue CatalogueAutomne("Automne", DateMiseAJour);
    ASSERT_EQ("Automne", CatalogueAutomne.reqNom());
    ASSERT_EQ(DateMiseAJour, CatalogueAutomne.reqDateDerniereMiseAJour());
}

//Cas invalide
TEST(Catalogue, ConstructeurNomInvalide)
{
    ASSERT_THROW(Catalogue Printemps("",Date(02, 02, 20024)),PreconditionException)<<"Le nom ne doit pas être vide.";
}
 

      /**
 * \brief Création d'une fixture à utiliser pour les méthodes public de la classe de test
 */
class CatalogueTesteur :public ::testing::Test
{
public:
    CatalogueTesteur ():
    CatalogueTest("Été", Date(20, 05, 2024))
    {};
    Electronique Casque{89.99, "PRD-CASQ-58", "Casque Bluetooth", 24, true};
    Vetement Jean{49.9, "PRD-JEAN-39", "Jean slim", "L", "Bleu"};
    Catalogue autreCatalogue{"Saisonier", Date(12, 03, 20023)};
    
    Catalogue CatalogueTest;
};


      /**
 * \brief Test de la méthode reqNom()
 *     Cas valide: vérifier le retour du nom
 *     Cas invalide: aucun
 */
TEST_F(CatalogueTesteur, reqNom)
{
    ASSERT_EQ("Été", CatalogueTest.reqNom());
}


      /**
 * \brief Test de la méthode reqDateDerniereMiseAJour()
 *     Cas valide: vérifier le retour de la derniere date de mise a jour
 *     Cas invalide: aucun
 */
TEST_F(CatalogueTesteur, reqDateDerniereMiseAJour)
{
    ASSERT_EQ(Date(20, 05, 2024), CatalogueTest.reqDateDerniereMiseAJour());
}

    /**
 * \brief Test de la méthode asgDateDerniereMiseAJour()
 *     Cas valide: ajuste la date de la derniere mise jour
 *     Cas invalide: la date est invalide
 */
 TEST_F(CatalogueTesteur, ajusterDateMIseAJourValide)
  {
	CatalogueTest.asgDateDerniereMiseAJour(Date(12,11,2025));
  }

 //Cas invalide
 TEST_F(CatalogueTesteur, ajusterDateMiseAjourInvalide)
 {
     ASSERT_THROW(CatalogueTest.asgDateDerniereMiseAJour(Date(30,02,2025)), PreconditionException)<<"La date doit être valide.";
 }


/**
 * \brief Test de la méthode copieur
 *     Cas valide: vérifie et copie le client 
 *     Cas invalide: aucun
 */
TEST_F(CatalogueTesteur, ConstructeurCopie) 
{
    CatalogueTest.ajouterProduit(Casque);
    Catalogue copie{CatalogueTest};
    ASSERT_EQ(copie.reqNom(), CatalogueTest.reqNom());
    ASSERT_EQ(copie.reqDateDerniereMiseAJour(), CatalogueTest.reqDateDerniereMiseAJour());    
}

/**
 * \brief Test de la méthode operateur = copie
 *     Cas valide: vérifie l'assignation des attributs 
 *     Cas invalide: aucun
 */
TEST_F(CatalogueTesteur, assignationCopieTousLesAttributs)
{
    //on assigne CatalogueTest à autrecatalogue 
    CatalogueTest = autreCatalogue;
    
    //Vérification de l'assignation pour chaque attribut
    ASSERT_EQ(autreCatalogue.reqNom(), CatalogueTest.reqNom());
    ASSERT_EQ(autreCatalogue.reqDateDerniereMiseAJour(), CatalogueTest.reqDateDerniereMiseAJour());
    
}

/**
 * \brief Test de la méthode ajouterProduit()
 *     Cas valide: vérifier le nombre de produit disponible dans le catalogue
 *     Cas invalide: aucun
 */
TEST_F(CatalogueTesteur, ajouterProduit)
{
    CatalogueTest.ajouterProduit(Casque);
    ASSERT_EQ(1, CatalogueTest.reqNombreProduits());
    CatalogueTest.ajouterProduit(Jean);
    ASSERT_EQ(2, CatalogueTest.reqNombreProduits());
    
}

/**
 * \brief Test de la méthode reqNombreProduits()
 *     Cas valide: vérifier le retour du nombre de profduits dans le catalogue
 *     Cas invalide: aucun
 */
TEST_F(CatalogueTesteur, reqNombreProduits) 
{
    ASSERT_EQ(0,CatalogueTest.reqNombreProduits());
}

/**
 * \brief Test de la méthode reqReleves()
 * Cas valide : vérification du format du catalogue.
 */

TEST_F(CatalogueTesteur, reqCatalogueFormate)
{
    string catalogue = CatalogueTest.reqCatalogueFormate();
    ASSERT_FALSE(catalogue.empty());
    CatalogueTest.ajouterProduit(Jean);
    CatalogueTest.ajouterProduit(Casque);
    ostringstream oss;
    oss <<"Catalogue "<<CatalogueTest.reqNom()<<endl;
    oss <<"Dernière mise à jour : "<< CatalogueTest.reqDateDerniereMiseAJour().reqDateFormatee()<<endl;
    oss <<"Produit Vêtement "<<endl;
    oss<< Jean.reqDescription()<<endl;
    oss<< Jean.reqPrix()<<" $"<<endl;
    oss<< Jean.reqCode ()<<endl;
    oss << "Taille : " << Jean.reqTaille()<<endl;
    oss << "Couleur : "<< Jean.reqCouleur()<<endl;
    oss <<"Produit Electronique "<<endl;
    oss<< Casque.reqDescription()<<endl;
    oss<< Casque.reqPrix()<<" $"<<endl;
    oss<< Casque.reqCode ()<<endl;
    oss <<"Garantie : "<< Casque.reqGarantieMois() <<" mois"<<endl;
    if (Casque.reqEstReconditionne())
     {
      oss <<"reconditionné"<<endl;  
     }
    else if(!Casque.reqEstReconditionne())
     {
       oss << "non recondiotionné"<<endl;
     }
    ASSERT_EQ(oss.str(), CatalogueTest.reqCatalogueFormate());
}