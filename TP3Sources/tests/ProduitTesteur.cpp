/**
 * \file ProduitTesteur.cpp
 * \brief Implémentation de la classe de base abstraite Produit.
 *        Note: aucune définition de la méthode virtuelle pure.
 * \author Kate Manuella Korgho
 * \version 0.1
 */

#include <stdlib.h>
#include <iostream>
#include<gtest/gtest.h>
#include "Date.h"
#include "ContratException.h"
#include "Produit.h"

/*
 * Simple C++ Test Suite
 */

using namespace util;
using namespace std;
using namespace commerce;

/**
 * \class ProduitTest
 * \brief Classe de test permettant de tester la classe abstraite Produit
 */
class ProduitTest : public Produit
{
    public:
        ProduitTest(double p_prix, const std ::string& p_code,const std::string& p_description):
        Produit(p_prix,p_code,p_description) {}
        
        //Implémentation des méthodes virtuelles
        
        std::string reqProduitFormate() const override
        {
            ostringstream oss;
            oss<<reqDescription()<<endl;
            oss<<reqPrix()<<" $"<<endl;
            oss<<reqCode ()<<endl;
            return oss.str();
        }
        
        std::unique_ptr<Produit> clone() const override 
        {
        return std::make_unique<ProduitTest>(*this);
        }
};


TEST (ProduitTest, ConstructeurValide)
{
    ProduitTest P1(49.9,"PRD-JEAN-39", "Jean slim");
    ASSERT_EQ(49.9, P1.reqPrix());
    ASSERT_EQ ("PRD-JEAN-39", P1.reqCode());
    ASSERT_EQ("Jean slim", P1.reqDescription());
}

//Cas invalide

TEST (ProduitTest, ConstructeurPrixInvalide)
{
    ASSERT_THROW(ProduitTest P2(-30,"PRD-JEAN-39", "Jean slim"),PreconditionException)<<"Le prix doit être positif ou nul.";
    
}

TEST (ProduitTest, ConstructeurDescriptionInvalide)
{
    ASSERT_THROW(ProduitTest P3(49.9,"PRD-JEAN-39", ""), PreconditionException)<< "La description ne doit pas être vide.";
}

TEST (ProduitTest, ConstructeurCodeInvalide)
{
    ASSERT_THROW(ProduitTest P3(49.9,"PRD-JEAN-38", ""), PreconditionException)<< "Le code doit être valide.";
}


class ProduitTesteur :public ::testing::Test
{
public:
    ProduitTesteur ():
    
         ProduitCheck (89.99,"PRD-CASQ-58","Casque Bluetooth"){};
         
         ProduitTest ProduitCheck;
};

/**
 * \brief Test de la méthode 	virtual std::string reqProduitFormate() const = 0;
 *        cas valide vérifier le retour des informations sur l'objet formaté
 *        cas invalide Aucun 
 */
TEST_F(ProduitTesteur, reqProduitFormate)
{
    ostringstream oss;
    oss<< ProduitCheck.reqDescription()<<endl;
    oss<<ProduitCheck.reqPrix()<<" $"<<endl;
    oss<<ProduitCheck.reqCode ()<<endl;
    ASSERT_EQ(oss.str(),ProduitCheck.reqProduitFormate());
}

     /**
 * \brief Test de la méthode reqPrix()
 *     Cas valide: vérifier le retour du prix
 *     Cas invalide: aucun
 */
 TEST_F(ProduitTesteur, reqPrix)
  {
	ASSERT_EQ(89.99,ProduitCheck.reqPrix());
  }
 
      /**
 * \brief Test de la méthode reqCode()
 *     Cas valide: vérifier le retour du code
 *     Cas invalide: aucun
 */
 TEST_F(ProduitTesteur, reqCode)
  {
	ASSERT_EQ("PRD-CASQ-58",ProduitCheck.reqCode());
  }

     /**
 * \brief Test de la méthode reqDescription()
 *     Cas valide: vérifier le retour de la description
 *     Cas invalide: aucun
 */
 TEST_F(ProduitTesteur, reqDescription)
  {
	ASSERT_EQ("Casque Bluetooth",ProduitCheck.reqDescription());
  }
 
 
     /**
 * \brief Test de la méthode asgPrix()
 *     Cas valide: ajuste le prix d'une valeur positive ou nulle
 *     Cas invalide: ajuster le prix d'une valeur négative
 */
 TEST_F(ProduitTesteur, ajusterPrixValide)
  {
	ProduitCheck.asgPrix(50);
  }

 //Cas invalide
 TEST_F(ProduitTesteur, ajusterPrixInvalide)
 {
     ASSERT_THROW(ProduitCheck.asgPrix(-200), PreconditionException)<<"Le prix doit être positif ou nul.";
 }
 
 
 /**
*\brief Test de l'opérateur =
*    Cas valide: comparaison entre deux produits
*/
 TEST_F(ProduitTesteur, operateurEgalVrai)
 {
     ProduitTest P4(89.99,"PRD-CASQ-58","Casque Bluetooth");
     ASSERT_TRUE(ProduitCheck == P4);
 }        
 
 TEST_F(ProduitTesteur, operateurEgalFaux)
 {
     ProduitTest P5(89.99,"PRD-CASQ-58","Casque Wifi");
     ASSERT_FALSE(ProduitCheck == P5);
 }   
