/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.cc to edit this template
 */

/* 
 * File:   Vetement.cpp
 * Author: etudiant
 * 
 * Created on 3 octobre 2025, 23 h 51
 */

#include <sstream>
#include <iostream>
#include <string>
#include "ContratException.h"
using namespace std;

#include "Vetement.h"

namespace commerce
{
  /**
     * @brief Constructeur avec paramètres
     *        Initialisation  de l'objet  selon la valeur reçu en paramètre.
     * \param std::string m_taille, taille du produit.
     * \param std::string m_couleur, couleur du produit. 
     * \pre p_taille doit etre une de ces valeurs XS, S, M, L, XL,XXL.
     * \post Vérification de l'attribut m_taille s'il contient la taille du produit. 
     * \post Vérification de l'attribut m_couleur s'il contient le couleur du produit.
     */
  Vetement::Vetement (double p_prix, const string& p_code, const string& p_description, const string& p_taille, const string& p_couleur):
  Produit(p_prix,p_code,p_description),m_taille(p_taille), m_couleur(p_couleur)
  {     
      
    PRECONDITION (p_taille == "XS" || p_taille == "S" || p_taille == "M" || p_taille == "L" || p_taille == "XL" ||  p_taille == "XXL");
    
    POSTCONDITION (m_taille == p_taille);
    POSTCONDITION (m_couleur == p_couleur);
    INVARIANTS();
    
  }
  
  /**
    * \brief fonction accesseur récupérant la taille.
    * \return m_taille, la taille du produit.
    */
  const string& Vetement::reqTaille () const
  {
    return m_taille;
  }
  
  /**
    * \brief fonction accesseur récupérant la couleur.
    * \return m_couleur, la couleur du produit.
    */
  const string& Vetement::reqCouleur () const
  {
    return m_couleur;
  }
  
  
  bool Vetement::operator== (const Vetement& p_vetement) const
  {
      bool valide = false;
    if(Produit::operator==(p_vetement))
    {
        if (m_taille == p_vetement.m_taille)
        {
            if(m_couleur == p_vetement.m_couleur)
            {
                valide = true;
            }
        }
    }
  
  return valide;  
  }
  
  /**
      * \brief Crée une copie polymorphique de l'objet.      
      * Cette méthode virtuelle permet de cloner un objet sans connaître son type exact à la compilation.
      * Elle est utilisée pour créer une copie profonde de l'objet, en allouant de la mémoire pour le nouveau clone.
      * \return Un pointeur unique vers la copie de l'objet.
      */
    unique_ptr<Produit>Vetement::clone () const 
    {
      return make_unique<Vetement>(*this); 
    }
  
  /**
      * \brief méthode retournant les informations formatées sur le produit.
      * \return un objet string contenant les informations formatées.
      */
  string Vetement ::reqProduitFormate () const
    {
      ostringstream oss;
      oss <<"Produit Vêtement "<<endl;
      oss << Produit::reqProduitFormate ();
      oss << "Taille : " << reqTaille()<<endl;
      oss << "Couleur : "<< reqCouleur()<<endl;
      return oss.str();
    }
  
  /**
   * \brief vérifie que la taille est parmis ces valeurs XS, S, M, L, XL,XXL.
   */
  void 
  Vetement::verifieInvariant() const
  {
    INVARIANT(m_taille == "XS" || m_taille == "S" || m_taille == "M" || m_taille == "L" || m_taille == "XL" ||  m_taille == "XXL");
  }
}

