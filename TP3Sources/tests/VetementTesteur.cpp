/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/testFiles/simpletest.cpp to edit this template
 */

/* 
 * File:   VetementTesteur.cpp
 * Author: etudiant
 *
 * Created on 5 novembre 2025, 17 h 35
 */

#include <stdlib.h>
#include <iostream>
#include<gtest/gtest.h>
#include "Date.h"
#include "ContratException.h"
#include "Vetement.h"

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
 *		      taille differente de XS, S, M, L, XL ou XXL
 */
TEST(Vetement, ConstructeurValide)
{
    Vetement Jean(49.9,"PRD-JEAN-39", "Jean slim","L","Noir");
    ASSERT_EQ(49.9,Jean.reqPrix());
    ASSERT_EQ("PRD-JEAN-39", Jean.reqCode());
    ASSERT_EQ("Jean slim", Jean.reqDescription());
    ASSERT_EQ("L",Jean.reqTaille());
    ASSERT_EQ("Noir", Jean.reqCouleur());
}

//Cas invalide
TEST(Vetement, ConstructeurTailleInvalide)
{
    ASSERT_THROW(Vetement Jean(49.9,"PRD-JEAN-39", "Jean slim","l","Noir"), PreconditionException)<<"La taille doit être soit XS, S, M, L, XL ou XXL.";
}        


      /**
 * \brief Création d'une fixture à utiliser pour les méthodes public de la classe de test
 */
class VetementTesteur :public ::testing::Test
{
public:
    VetementTesteur ():
    Jupe (19.99, "PRD-JUPE-70", "Jupe en soie", "M", "Rouge")
    {};
    Vetement Jupe;
};

      /**
 * \brief Test de la méthode reqTaille()
 *     Cas valide: vérifier le retour de la taille
 *     Cas invalide: aucun
 */
TEST_F(VetementTesteur, reqTaille)
{
    ASSERT_EQ("M", Jupe.reqTaille());
}

    /**
 * \brief Test de la méthode reqCouleur()
 *     Cas valide: vérifier le retour de la couleur
 *     Cas invalide: aucun
 */
TEST_F(VetementTesteur, reqCouleur)
{
    ASSERT_EQ("Rouge", Jupe.reqCouleur());
}

 /**
*\brief Test de l'opérateur =
*    Cas valide: comparaison entre deux produits vetement
*/
TEST_F(VetementTesteur, operateurEgalVrai)
{
    Vetement V1(19.99, "PRD-JUPE-70", "Jupe en soie", "M", "Rouge");
    ASSERT_TRUE(Jupe == V1 );
}

TEST_F(VetementTesteur, operateurEgalFaux)
{
    Vetement V2(19.99, "PRD-JUPE-70", "Jupe en soie", "M", "Bleu");
    ASSERT_FALSE(Jupe == V2 );
}
/*
/**
 * \brief Test de la méthode Clone()
 *        Cas valides: vérifier la copie des informations du produit vetement
 *        Cas invalides: aucun
 */
 TEST_F(VetementTesteur, Clone) 
{
 
    auto clone = Jupe.clone();
    
    ASSERT_EQ(clone->reqPrix(), Jupe.reqPrix());
    ASSERT_EQ(clone->reqCode(), Jupe.reqCode());
    ASSERT_EQ(clone->reqDescription(), Jupe.reqDescription());
    
    auto cloneVetement = dynamic_cast<Vetement*>(Jupe.clone().get());
    
    
    ASSERT_NE(cloneVetement, nullptr); 
    ASSERT_EQ(cloneVetement->reqTaille(), Jupe.reqTaille());
    ASSERT_EQ(cloneVetement->reqCouleur(), Jupe.reqCouleur());
 }
 
 
 /**
 * \brief Test de la méthode std::string reqProduitFormate()
 *        Cas valides: vérifier le retour des informations sur l'objet vetement formaté
 *        Cas invalides: aucun
 */

 TEST_F(VetementTesteur,reqProduitFormate)
 {
     ostringstream oss;
     oss <<"Produit Vêtement "<<endl;
     oss<< Jupe.reqDescription()<<endl;
     oss<< Jupe.reqPrix()<<" $"<<endl;
     oss<< Jupe.reqCode ()<<endl;
     oss << "Taille : " << Jupe.reqTaille()<<endl;
     oss << "Couleur : "<< Jupe.reqCouleur()<<endl;
     ASSERT_EQ(oss.str(), Jupe.reqProduitFormate());
 }
 