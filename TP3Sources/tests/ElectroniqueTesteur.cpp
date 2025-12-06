/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/testFiles/simpletest.cpp to edit this template
 */

/* 
 * File:   ElectroniqueTesteur.cpp
 * Author: etudiant
 *
 * Created on 5 novembre 2025, 17 h 34
 */

#include <stdlib.h>
#include <iostream>
#include<gtest/gtest.h>
#include "Date.h"
#include "ContratException.h"
#include "Electronique.h"

/*
 * Simple C++ Test Suite
 */

using namespace util;
using namespace std;
using namespace commerce;

 /**
 * \brief Test du constructeur
 * 		  Cas valide: Création d'un objet electronique et vérification de l'assignation de tous les attributs
 *		  Cas invalide:
 *		      garantie mois négatif
 */
TEST(Electronique, ConstructeurValide)
{
    Electronique casque(89.99,"PRD-CASQ-58","Casque Bluetooth", 12, true);
    ASSERT_EQ(89.99, casque.reqPrix());
    ASSERT_EQ("PRD-CASQ-58", casque.reqCode());
    ASSERT_EQ("Casque Bluetooth", casque.reqDescription());
    ASSERT_EQ(12, casque.reqGarantieMois());
    ASSERT_EQ(true,casque.reqEstReconditionne());
}

//Cas invalide
TEST(Electronique, ConsstructeurGarantieMoisInvalide)
{
    ASSERT_THROW(Electronique Telephone(175.99,"PRD-TELE-60","Telephone Portable",-10,true), PreconditionException)<<"Le nombre de mois pour la garantie est positif ou nul.";
           
}


      /**
 * \brief Création d'une fixture à utiliser pour les méthodes public de la classe de test
 */
class ElectroniqueTesteur : public ::testing::Test
{
public:
    ElectroniqueTesteur ():
    Ampli(100,"PRD-AMPL-42","Amplificateur", 60, false)
    {};
    Electronique Ampli;
};
 

      /**
 * \brief Test de la méthode reqGarantieMois()
 *     Cas valide: vérifier le retour du nombre de mois de la garantie
 *     Cas invalide: aucun
 */
TEST_F(ElectroniqueTesteur, reqGarantieMois)
{
    ASSERT_EQ(60,Ampli.reqGarantieMois());
    
}


      /**
 * \brief Test de la méthode reqEstReconditionne()
 *     Cas valide: vérifier l'etat du produit
 *     Cas invalide: aucun
 */
TEST_F(ElectroniqueTesteur, reqEestReconditionne)
{
    ASSERT_EQ(false,Ampli.reqEstReconditionne());
    
}

 
 /**
*\brief Test de l'opérateur =
*    Cas valide: comparaison entre deux produits electronique
*/
 TEST_F(ElectroniqueTesteur, operateurEgalVrai)
 {
     Electronique E1(100,"PRD-AMPL-42","Amplificateur", 60, false);
     ASSERT_TRUE(Ampli == E1);
 }        
 
 TEST_F(ElectroniqueTesteur, operateurEgalFaux)
 {
     Electronique E2(100,"PRD-AMPL-42","Amplificateur", 60, true);
     ASSERT_FALSE(Ampli == E2);
 }   


 /**
 * \brief Test de la méthode Clone()
 *        Cas valides: vérifier la copie des informations du produit électronique
 *        Cas invalides: aucun
 */
 TEST_F(ElectroniqueTesteur, Clone) 
{
 
    auto clone = Ampli.clone();
    
    ASSERT_EQ(clone->reqPrix(), Ampli.reqPrix());
    ASSERT_EQ(clone->reqCode(), Ampli.reqCode());
    ASSERT_EQ(clone->reqDescription(), Ampli.reqDescription());
    
    auto cloneElectronique = dynamic_cast<Electronique*>(Ampli.clone().get());
    
    
    ASSERT_NE(cloneElectronique, nullptr); 
    ASSERT_EQ(cloneElectronique->reqGarantieMois(), Ampli.reqGarantieMois());
    ASSERT_EQ(cloneElectronique->reqEstReconditionne(), Ampli.reqEstReconditionne());
 }
 
 /**
 * \brief Test de la méthode std::string reqProduitFormate()
 *        Cas valides: vérifier le retour des informations sur l'objet electronique formaté
 *        Cas invalides: aucun
 */
 TEST_F(ElectroniqueTesteur,reqProduitFormate)
 {
     ostringstream oss;
     oss <<"Produit Electronique "<<endl;
     oss<< Ampli.reqDescription()<<endl;
     oss<<Ampli.reqPrix()<<" $"<<endl;
     oss<<Ampli.reqCode ()<<endl;
     oss <<"Garantie : "<< Ampli.reqGarantieMois() <<" mois"<<endl;
     if (Ampli.reqEstReconditionne())
     {
      oss <<"reconditionné"<<endl;  
     }
     else if(!Ampli.reqEstReconditionne())
     {
       oss << "non reconditionné"<<endl;
     }
     ASSERT_EQ(oss.str(), Ampli.reqProduitFormate());
 }     
 
   
    