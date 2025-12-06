/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.h to edit this template
 */

/* 
 * File:   Produit.h
 * Author: etudiant
 *
 * Created on 3 octobre 2025, 23 h 50
 */

#ifndef PRODUIT_H
#define PRODUIT_H
#include <memory>
#include <string>
#include "validationFormat.h"

namespace commerce
{
  
  /**
   * \class Produit
   * \brief Classe de base
   */
  class Produit
  {
  public:
    Produit (double p_prix, const std ::string& p_code,const std::string& p_description);       
    
    //Accesseurs
    double reqPrix () const;
    const std::string& reqCode () const;
    const std::string& reqDescription () const;
    
    //Mutateurs
    void asgPrix (double p_prix);
    
    //Opérateur de compraison d'égalité
    bool operator== (const Produit& p_produit) const;
    
    virtual std::string reqProduitFormate()  const = 0;
    virtual std::unique_ptr<Produit> clone()  const = 0; 
    virtual ~Produit () {};
    
  private:
    double m_prix;
    std:: string m_code;
    std::string m_description;
    void verifieInvariant() const;
  };
  
} /* namespace commerce */


#endif /* PRODUIT_H */

