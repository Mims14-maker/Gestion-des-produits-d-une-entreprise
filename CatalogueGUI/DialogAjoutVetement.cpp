/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/qtFiles/form.cc to edit this template
 */

/*
 * File:   DialogAjoutVetement.cpp
 * Author: etudiant
 *
 * Created on 8 décembre 2025, 20 h 07
 */

#include "DialogAjoutVetement.h"
#include "Vetement.h"
#include <QMessageBox>
#include"validationFormat.h"
using namespace util;
using namespace std;


DialogAjoutVetement::DialogAjoutVetement() {
    widget.setupUi(this);
}

DialogAjoutVetement::~DialogAjoutVetement() {
}
 string DialogAjoutVetement:: reqDescription() const
 {
     return widget.description->text().toStdString();
 }
 
 double DialogAjoutVetement:: reqPrix() const
 {
     return widget.prix-> text().toDouble();
 }
 string DialogAjoutVetement:: reqCode()const
 {
     return widget.code->text().toStdString();
 }
 string DialogAjoutVetement:: reqTaille()const
 {
     return widget.taille->text().toStdString();
 }
 string DialogAjoutVetement:: reqCouleur() const
 {
     return widget.couleur->text().toStdString();
 }
    
 void DialogAjoutVetement:: verification()
 {
     if (reqDescription().empty())
     {
      QString message ("La description ne doit pas etre vide.");
      QMessageBox :: information(this, "ERREUR", message);
      return; 
  
     }
     
     if (reqPrix ()< 0)
    {
      QString message ("Le prix doit etre superieur a 0 ou nul.");
      QMessageBox :: information(this, "ERREUR", message);
      return;
    }
     
     if (reqCode () != genererCodeProduit(reqDescription() , reqPrix()))
    {
      QString message ("Le code est incorrect.");
      QMessageBox :: information(this, "ERREUR", message);
      return;
    }
     
     if (reqTaille () != "XS" && reqTaille () != "S" && reqTaille () != "M" && reqTaille () != "L" && reqTaille () != "XL" && reqTaille () != "XXL")
    {
      QString message ("La taille est incorrecte.");
      QMessageBox :: information(this, "ERREUR", message);
      return;
    }
    accept();
 }
 