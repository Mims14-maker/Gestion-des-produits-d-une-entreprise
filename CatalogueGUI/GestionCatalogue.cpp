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
        {
            
        }
      /*try
        {
          Epargne Ep(EpargneCompte.reqNoCompte (), EpargneCompte.reqTauxInteret (), EpargneCompte.reqSolde(),EpargneCompte.reqDescription ());
          m_client.ajouterCompte (Ep);
          
        }
      catch (CompteDejaPresentException& EpargneCompte)
        {
           QString message = (EpargneCompte.what ());
          QMessageBox :: information (this, "ERREUR", message);
        }
      widget.Releve->setPlainText 
  (m_client.reqReleves ().c_str());*/
    }
    
}

