/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.cc to edit this template
 */

/* 
 * File:   Produit.cpp
 * Author: etudiant
 * 
 * Created on 3 octobre 2025, 23 h 50
 */

#include <sstream>
#include <iostream>
#include <string>
#include <array>
#include "ContratException.h"
#include "Produit.h"

using namespace std;
using namespace util;


namespace commerce
{
  /**
     * @brief Constructeur de la classe Produit.
     *
     * \param m_prix, prix du produit.
     * \param m_code, code du produit.
     * \param m_description, description du produit.
     * \pre p_prix le prix doit être >=0.
     * \pre p_description la description ne doit pas être vide.
     * \post Vérification de l'attribut m_prix s'il contient le prix du produit. 
     * \post Vérification de l'attribut m_code s'il contient le code du produit.
     * \post Vérification de l'attribut m_description s'il contient la description courante.
     */
  Produit::Produit (double p_prix, const string& p_code, const string& p_description):
  m_prix(p_prix),m_code(p_code), m_description(p_description)
  {
    PRECONDITION (p_prix>=0);
    PRECONDITION (!p_description.empty());
    PRECONDITION (util ::validerCodeProduit(p_code,p_description, p_prix));
    
    POSTCONDITION (m_code == p_code);
    POSTCONDITION (m_prix == p_prix);
    POSTCONDITION (m_description == p_description);
    INVARIANTS();
    
  }
  
  /**
    * \brief fonction accesseur récupérant le prix.
    * \return m_prix, le prix du produit.
    */
  double Produit::reqPrix () const
  {
    return m_prix;
  }
  
  /**
    * \brief fonction accesseur récupérant le code.
    * \return m_code, le code du produit.
    */
  const string& Produit::reqCode () const
  {
    return m_code;
  }
  
  /**
    * \brief fonction accesseur récupérant la description.
    * \return m_description, la description.
    */
  const string& Produit::reqDescription () const
  {
    return m_description;
  }
  
  
  /**
    * \brief Modification du prix avec le nouvel prix reçu en paramètre.
    * \param[in] p_prix, le nouvel prix .
    * \pre p_prix ne doit pas être inférieur à 0.
    * \post Vérification de l'attribut m_prix s'il contient le nouveau prix.
    */
  void 
  Produit::asgPrix (double p_prix)
  {
    PRECONDITION(p_prix>=0);
      m_prix = p_prix;
      m_code = genererCodeProduit(m_description, m_prix);

    POSTCONDITION (m_prix == p_prix);
    INVARIANTS ();
  }
  
  bool Produit::operator== (const Produit& p_produit) const
  {
    bool valide = false;
    if(m_prix== p_produit.m_prix)
    {
        if (m_code == p_produit.m_code)
        {
            if(m_description == p_produit.m_description)
            {
                valide = true;
            }
        }
    }
    return valide;
  }
  
  /**
   * \brief méthode retournant les informations formatées sur le produit.
   * \return un objet string contenant les informations formatées.
   */
  string Produit::reqProduitFormate() const
  {
    ostringstream oss;
    oss<<reqDescription()<<endl;
    oss<<reqPrix()<<" $"<<endl;
    oss<<reqCode ()<<endl;
    return oss.str();
    
  }
  
  /**
   * \brief vérifie que le prix est toujours positif ou nul et que la description n'est jamais vide.
   */
  void 
  Produit::verifieInvariant() const
  {
    INVARIANT(m_prix>=0);
    INVARIANT(!(m_description.empty()));
  }
}
