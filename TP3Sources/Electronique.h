/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.h to edit this template
 */

/* 
 * File:   Electronique.h
 * Author: etudiant
 *
 * Created on 3 octobre 2025, 23 h 51
 */

#ifndef ELECTRONIQUE_H
#define ELECTRONIQUE_H
#include <string>
#include <memory>
#include "Produit.h"

namespace commerce
{
    /**
   * \class Electronique
   * \brief Classe dérivée de la classe produit
   */

   class Electronique : public Produit
   {
   public:
     Electronique(double p_prix, const std::string& p_code, const std::string& p_description, int p_garantieMois, bool p_estReconditionne);
         
     //Accesseurs
    int reqGarantieMois () const;
    bool reqEstReconditionne() const;
    
    //Opérateur de compraison d'égalité
    bool operator== (const Electronique& p_electronique) const;
    
    virtual std::string reqProduitFormate()  const ;
    virtual std::unique_ptr<Produit> clone() const override;
   
   private:
       int m_garantieMois;
       bool m_estReconditionne;
       void verifieInvariant() const;

  };

}

#endif /* ELECTRONIQUE_H */

