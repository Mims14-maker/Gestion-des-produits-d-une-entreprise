/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.h to edit this template
 */

/* 
 * File:   Vetement.h
 * Author: etudiant
 *
 * Created on 3 octobre 2025, 23 h 51
 */

#ifndef VETEMENT_H
#define VETEMENT_H
#include <memory>
#include <string>
#include "Produit.h"

namespace commerce
{
  
  /**
   * \class Vetement
   * \brief Classe dérivée de la classe produit
   */
  class Vetement: public Produit
  {
  public:
    Vetement (double p_prix, const std::string& p_code, const std::string& p_description,const std ::string& p_taille,const std::string& p_couleur);       
    
    //Accesseurs
    const std::string& reqTaille () const;
    const std::string& reqCouleur () const;
    
    //Opérateur de compraison d'égalité
    bool operator== (const Vetement& p_vetement) const;
    
    virtual std::string reqProduitFormate()  const ;
    virtual std::unique_ptr<Produit> clone() const override;
    
  private:
    std:: string m_taille;
    std::string m_couleur;
    void verifieInvariant() const;
  
  };
  
} /* namespace commerce */

#endif /* VETEMENT_H */

