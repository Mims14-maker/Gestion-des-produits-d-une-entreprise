/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.cc to edit this template
 */

/* 
 * File:   Electronique.cpp
 * Author: etudiant
 * 
 * Created on 3 octobre 2025, 23 h 51
 */

#include <sstream>
#include <iostream>
#include <string>
#include "ContratException.h"
using namespace std;

#include "Electronique.h"

namespace commerce
{
  /**
     * @brief Constructeur avec paramètres
     *        Initialisation  de l'objet  selon la valeur reçu en paramètre.
     * \param int m_garantieMois, durée de la garantie du produit.
     * \param bool m_estReconditionne, l'état du produit. 
     * \pre p_garantieMois doit etre supérieur ou égale à 0.
     * \post Vérification de l'attribut m_garantieMois s'il contient la durée de la garantie du produit. 
     * \post Vérification de l'attribut m_estReconditionne s'il contient l'état du produit.
     */
  Electronique::Electronique (double p_prix, const string& p_code, const string& p_description,int p_garantieMois, bool p_estReconditionne):
  Produit(p_prix,p_code,p_description),m_garantieMois(p_garantieMois), m_estReconditionne(p_estReconditionne)
  {
    PRECONDITION (p_garantieMois>=0);
    
    POSTCONDITION (m_garantieMois == p_garantieMois);
    POSTCONDITION (m_estReconditionne == p_estReconditionne);
    INVARIANTS();
    
  }
  
  /**
    * \brief fonction accesseur récupérant la durée de la garantie.
    * \return m_garantieMois, la durée de la garantie du produit.
    */
  int Electronique::reqGarantieMois () const
  {
    return m_garantieMois;
  }
  
  /**
    * \brief fonction accesseur récupérant le booleen true ou false.
    * \return m_estReconditionne, l'état du produit.
    */
  bool Electronique::reqEstReconditionne () const
  {
    return m_estReconditionne;
  }
  
  
  bool Electronique::operator== (const Electronique& p_electronique) const
  {
    bool valide = false;
    if(Produit::operator==(p_electronique))
    {
        if (m_garantieMois == p_electronique.m_garantieMois)
        {
            if(m_estReconditionne == p_electronique.m_estReconditionne)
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
    unique_ptr<Produit>Electronique::clone () const 
    {
      return make_unique<Electronique>(*this); 
    }
  
  /**
      * \brief méthode retournant les informations formatées sur le produit.
      * \return un objet string contenant les informations formatées.
      */
  string Electronique ::reqProduitFormate () const
    {
      ostringstream oss;
      oss <<"Produit Electronique "<<endl;
      oss << Produit::reqProduitFormate ();
      oss <<"Garantie : "<< reqGarantieMois() <<" mois"<<endl;
      if (reqEstReconditionne())
      {
        oss <<"reconditionné"<<endl;  
      }
      else if(!reqEstReconditionne())
      {
          oss << "non reconditionné"<<endl;
      }
      
      return oss.str();
    }
  
  /**
   * \brief vérifie que la garantie est supérieure ou égale à 0.
   */
  void 
  Electronique::verifieInvariant() const
  {
    INVARIANT(m_garantieMois>=0);
  }
}


