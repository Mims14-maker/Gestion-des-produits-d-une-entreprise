/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.cc to edit this template
 */

/* 
 * File:   Catalogue.cpp
 * Author: etudiant
 * 
 * Created on 3 octobre 2025, 23 h 52
 */

#include <sstream>
#include "Catalogue.h"
#include "Date.h"
#include "Electronique.h"
#include "ContratException.h"
#include "validationFormat.h"
#include "Produit.h"
#include "Vetement.h"
#include <iostream>
#include "ProduitException.h"


using namespace std;
using namespace util;

namespace commerce
{ 
    /**
     * @brief Constructeur avec paramètres
     *        Initialisation  de l'objet  selon la valeur reçu en paramètre.
     * \param const string& m_nom le nom du catalogue.
     * \param const string& Date m_dateDerniereMiseAJour, la date de la derniere modification du catalogue. 
     * \pre p_nom ne doit pas etre vide.
     * \post Vérification de l'attribut m_nom s'il contient le nom du catalogue.
     * \post Vérification de l'attribut m_dateDerniereMiseAJour s'il contient la date de la derniere mise a jour du catalogue. 
     */
  
    Catalogue::Catalogue (const string& p_nom, const util::Date& p_dateDerniereMiseAJour): 
    m_nom(p_nom), m_dateDerniereMiseAJour(p_dateDerniereMiseAJour)
    { 
        PRECONDITION(!p_nom.empty ());
    
        POSTCONDITION(m_nom == p_nom);
        POSTCONDITION(m_dateDerniereMiseAJour == p_dateDerniereMiseAJour);
   
        INVARIANTS();
    }


    /**
    * \brief Constructeur copie d'un catalogue .
    * \param p_catalogue, le catalogue qu'on veut copier.
    */
    Catalogue::Catalogue (const Catalogue& p_catalogue): 
    m_nom(p_catalogue.m_nom),m_dateDerniereMiseAJour(p_catalogue.m_dateDerniereMiseAJour)

    {
    for (const auto& element : p_catalogue.m_produits)
       {
         ajouterProduit(*element);
       }
    }
    
    /**
    * \brief Opérateur d'assignation, assigne le catalogue p_catalogue au catalogue, objet courant this.
    * \param p_catalogue le catalogue qu'on veut cloner.
    */
    Catalogue& Catalogue::operator= (const Catalogue& p_catalogue)
    {
      if (!(this==&p_catalogue))
        {
          m_nom = p_catalogue.m_nom;
          m_dateDerniereMiseAJour = p_catalogue.m_dateDerniereMiseAJour;
          m_produits.clear ();
          for (auto& produit : p_catalogue.m_produits)
            {
              m_produits.push_back (produit->clone());
            }
        }
      INVARIANTS();
      return *this;
    }
    
    /**
    * \brief Ajoute un nouveau produit dans le pointeur intelligent.
    * \param p_nouveauProduit, le produit a ajouter.
    */
    
    void Catalogue::ajouterProduit(const Produit& p_nouveauProduit)
    {
        for(const auto& element : m_produits)
        {
              if (element->reqCode() == p_nouveauProduit.reqCode ())
              {
                 throw ProduitDejaPresentException("Le produit " + p_nouveauProduit.reqCode() + " existe déjà.");
              }
        }
        
        m_produits.push_back(p_nouveauProduit.clone()); 
        m_dateDerniereMiseAJour = Date();
       
    }

    
    void Catalogue::supprimerProduit(const string& p_code) 
    {
        for (auto iter = m_produits.begin (); iter < m_produits.end(); iter++)
        {
           if ((*iter)->reqCode() == p_code)
            {
               m_produits.erase (iter); 
               return;
            }
        }   
       
        throw ProduitAbsentException("Vous essayez de supprimer le produit " + p_code + " qui n'existe pas.");
    
    }
    
    
    /**
    * \brief Modification du nom du catalogue.
    * \param p_nom, le nouveau nom.
    */
    void Catalogue::asgDateDerniereMiseAJour(const util::Date& p_dateDerniereMiseAJour)
    {
       m_dateDerniereMiseAJour = p_dateDerniereMiseAJour; 
    }
    
    
    /**
    * \brief Modification de la date de la derniere mise a jour avec la date du systeme.
    * \param p_dateDerniereMiseAJour, la nouvelle date.
    */
    void Catalogue::asgNom(const string& p_nom)
    {
       m_nom = p_nom;
    }
    
    /**
     * \brief Boleen verifie si le code est deja present .
     * \return true ou false.
     */
    bool Catalogue::produitEstDejaPresent(const string& p_code) const
    { 
      bool trouve = false;
      std::vector<std::unique_ptr<Produit>> ::const_iterator iter;
      for (iter = m_produits.begin (); iter != m_produits.end(); iter++)
       {
          if ( (*iter)-> reqCode() == p_code ) 
          {
            trouve = true;  
            
          }
       }
       return trouve;
      
    }

    
    /**
    * \brief fonction accesseur récupérant le nombre de produits contenu dans le catalogue
    * \return la taille du pointeur intelligent m_produits qui contient tous les produits (donc le nombre de produits).
    */
    size_t Catalogue::reqNombreProduits() const
    {
      return m_produits.size();
    }
    
    /**
    * \brief fonction accesseur récupérant le nom du catalogue.
    * \return m_nom, le nom du catalogue.
    */
    const string& Catalogue::reqNom() const
    {
      return m_nom;
    }
   
    /**
    * \brief fonction accesseur récupérant la date de la derniere mise a jour.
    * \return m_dateDerniereMiseAJour, la date de derniere mise a jour du catalogue.
    */
    const Date& Catalogue::reqDateDerniereMiseAJour() const
    {
      return m_dateDerniereMiseAJour;
    }
    
    
  /**
      * \brief méthode retournant les informations formatées du catalogue.
      * \return un objet string contenant les informations formatées.
      */
    string Catalogue::reqCatalogueFormate() const
    {
      ostringstream oss;
      oss <<"Catalogue "<<reqNom()<<endl;
      oss <<"Dernière mise à jour : "<< m_dateDerniereMiseAJour.reqDateFormatee()<<endl;
      for(size_t i=0;i<m_produits.size();i++)
      {
        oss<<m_produits[i]-> reqProduitFormate();
      }
      return oss.str ();
    }

    /**
   * \brief vérifie que le nom n'est pas vide.
   */
    void Catalogue::verifieInvariant() const
   {
     INVARIANT(!m_nom.empty ());
   }
}

