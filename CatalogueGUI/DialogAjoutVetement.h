/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/qtFiles/form.h to edit this template
 */

/* 
 * File:   DialogAjoutVetement.h
 * Author: etudiant
 *
 * Created on 8 décembre 2025, 20 h 07
 */

#ifndef _DIALOGAJOUTVETEMENT_H
#define _DIALOGAJOUTVETEMENT_H

#include "ui_DialogAjoutVetement.h"

class DialogAjoutVetement : public QDialog {
    Q_OBJECT
public:
    DialogAjoutVetement();
    virtual ~DialogAjoutVetement();
    std:: string reqDescription() const;
    double reqPrix() const;
    std:: string reqCode()const;
    std:: string reqTaille()const;
    std:: string reqCouleur() const;
    
    private slots:
        void verification();
    
private:
    Ui::DialogAjoutVetement widget;
};

#endif /* _DIALOGAJOUTVETEMENT_H */
