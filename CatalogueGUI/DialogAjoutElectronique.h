/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/qtFiles/form.h to edit this template
 */

/* 
 * File:   DialogAjoutElectronique.h
 * Author: etudiant
 *
 * Created on 12 décembre 2025, 14 h 49
 */

#ifndef _DIALOGAJOUTELECTRONIQUE_H
#define _DIALOGAJOUTELECTRONIQUE_H

#include "ui_DialogAjoutElectronique.h"

class DialogAjoutElectronique : public QDialog 
{
    Q_OBJECT
public:
    DialogAjoutElectronique();
    virtual ~DialogAjoutElectronique();
    double reqPrix() const;
    std:: string reqCode()const;
    std:: string reqDescription() const;
    int reqGarantieMois() const;
    bool reqEstReconditionne() const;
    
    private slots :
        void verification();
    
private:
    Ui::DialogAjoutElectronique widget;
};

#endif /* _DIALOGAJOUTELECTRONIQUE_H */
