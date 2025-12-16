/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/qtFiles/form.h to edit this template
 */

/* 
 * File:   GestionCatalogue.h
 * Author: etudiant
 *
 * Created on 8 décembre 2025, 19 h 18
 */

#ifndef _GESTIONCATALOGUE_H
#define _GESTIONCATALOGUE_H

#include "ui_GestionCatalogue.h"
#include "Catalogue.h"
#include <sstream>


class GestionCatalogue : public QMainWindow 
{
    Q_OBJECT
public:
    GestionCatalogue();
    virtual ~GestionCatalogue();
    void afficherCatalogue(std::istream& p_fichier, commerce::Catalogue& p_catalogue);
    
    private slots:
        void dialogAjouterVetement();
        void dialogAjouterElectronique();
        void dialogSupprimerProduit();

private:
    Ui::GestionCatalogue widget;
    commerce::Catalogue m_catalogue;
  
};

#endif /* _GESTIONCATALOGUE_H */
