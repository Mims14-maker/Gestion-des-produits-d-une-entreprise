/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/qtFiles/form.cc to edit this template
 */

/*
 * File:   GestionCatalogue.cpp
 * Author: etudiant
 *
 * Created on 8 décembre 2025, 19 h 18
 */

#include "GestionCatalogue.h"
#include <Date.h>
#include "DialogAjoutVetement.h"
#include "DialogAjoutElectronique.h"
#include "DialogSupprimerProduit.h"
#include <QMessageBox>
#include "ProduitException.h"

using namespace commerce; 
using namespace util;
using namespace std;
        
GestionCatalogue::GestionCatalogue() : 
m_catalogue("Automne", Date (21, 8, 2025))
{
    widget.setupUi(this);
}

GestionCatalogue::~GestionCatalogue() 
{
}

void 
GestionCatalogue:: dialogAjouterVetement ()
{
 DialogAjoutVetement vet ;
  if (vet.exec())
    {
      try 
      {
          Vetement Ob1(vet.reqPrix(), vet.reqCode(), vet.reqDescription(), vet.reqTaille(), vet.reqCouleur());
          m_catalogue.ajouterProduit(Ob1);
      }
      catch (ProduitDejaPresentException & vet)
      {
          QString message = (vet.what());
          QMessageBox :: information (this, "ERREUR", message);
      }
      //m_catalogue.ajouterProduit(shirt);
      //widget.affichage -> setText (m_catalogue.reqCatalogueFormate().c_str());
      widget.affichage -> setPlainText
     (m_catalogue.reqCatalogueFormate().c_str());
    }
 
}

void GestionCatalogue::dialogSupprimerProduit()
{
    DialogSupprimerProduit supp;
   if (supp.exec())
    {
      try
        {
          m_catalogue.supprimerProduit(supp.reqCode());
        }
      catch (ProduitAbsentException& vet)
        {
          QString message = (vet.what ());
          QMessageBox :: information (this, "ERREUR", message);
        }
    }
    widget.affichage -> setPlainText
    (m_catalogue.reqCatalogueFormate().c_str());
}

void GestionCatalogue::dialogAjouterElectronique()
{
  DialogAjoutElectronique elec ;
  if (elec.exec())
    {
      try 
      {
          Electronique Ob2(elec.reqPrix(), elec.reqCode(), elec.reqDescription(), elec.reqGarantieMois(), elec.reqEstReconditionne());
          m_catalogue.ajouterProduit(Ob2);
      }
      catch (ProduitDejaPresentException & elec)
      {
          QString message = (elec.what());
          QMessageBox :: information (this, "ERREUR", message);
      }
      
      widget.affichage -> setPlainText
     (m_catalogue.reqCatalogueFormate().c_str());
    }
 
  
}