/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/qtFiles/form.cc to edit this template
 */

/*
 * File:   DialogAjoutElectronique.cpp
 * Author: etudiant
 *
 * Created on 12 décembre 2025, 14 h 49
 */

#include "DialogAjoutElectronique.h"
#include <QMessageBox>
#include "Electronique.h"
#include"validationFormat.h"
using namespace util;
using namespace std;

DialogAjoutElectronique::DialogAjoutElectronique() {
    widget.setupUi(this);
}

DialogAjoutElectronique::~DialogAjoutElectronique() {
}

string DialogAjoutElectronique:: reqDescription() const
 {
     return widget.description->text().toStdString();
 }
 
 double DialogAjoutElectronique:: reqPrix() const
 {
     return widget.prix-> text().toDouble();
 }
 string DialogAjoutElectronique:: reqCode()const
 {
     return widget.code->text().toStdString();
 }
 int DialogAjoutElectronique:: reqGarantieMois() const
 {
     return widget.garantie->text().toInt();
 }
 
 bool DialogAjoutElectronique:: reqEstReconditionne() const
 {
     return widget.condition->isChecked();
 }
  void DialogAjoutElectronique:: verification()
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
     
     if (reqGarantieMois ()< 0)
    {
      QString message ("La garantie par mois doit etre superieur a 0 ou nul.");
      QMessageBox :: information(this, "ERREUR", message);
      return;
    }
     if (reqEstReconditionne() != 1 && reqEstReconditionne () != 0)
    {
      QString message ("La valeur de la condition doit etre oui(reconditionné) ou non(non reconditionnée).");
      QMessageBox :: information(this, "ERREUR", message);
      return;
    }
    accept();
 }
 