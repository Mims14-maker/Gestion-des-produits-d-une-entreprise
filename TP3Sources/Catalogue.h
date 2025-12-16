/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.h to edit this template
 */

/* 
 * File:   Catalogue.h
 * Author: etudiant
 *
 * Created on 3 octobre 2025, 23 h 52
 */
#include <vector>
#include "Date.h"
#include "Produit.h"
#include "ContratException.h"
#include "validationFormat.h"
#include "Vetement.h"
#include "Electronique.h"
#include <iostream>

#ifndef CATALOGUE_H
#define CATALOGUE_H

namespace commerce
{

  class Catalogue
  {
    public:
      Catalogue (const std::string& p_nom, const util::Date& p_dateDerniereMiseAJour);
      
      Catalogue (const Catalogue& p_catalogue);
      Catalogue& operator = (const Catalogue& p_Catalogue);
      
      void ajouterProduit(const Produit& p_nouveauProduit);
      bool produitEstDejaPresent(const std::string& p_code) const;
      void supprimerProduit(const std::string& p_code);
      size_t reqNombreProduits () const;
      void asgDateDerniereMiseAJour(const util::Date& p_dateDerniereMiseAJour);
      void asgNom(const std::string& p_nom);
      
      const std::string& reqNom () const;
      const util::Date& reqDateDerniereMiseAJour() const;
      
      std::string reqCatalogueFormate () const;
      
      

    private:
       std::string m_nom;  
       util::Date m_dateDerniereMiseAJour;
       std::vector<std::unique_ptr<Produit>> m_produits;
       void verifieInvariant () const;

  };
}

#endif /* CATALOGUE_H */


