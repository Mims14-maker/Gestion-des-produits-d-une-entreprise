/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/qtFiles/form.h to edit this template
 */

/* 
 * File:   DialogSupprimerProduit.h
 * Author: etudiant
 *
 * Created on 12 décembre 2025, 13 h 28
 */

#ifndef _DIALOGSUPPRIMERPRODUIT_H
#define _DIALOGSUPPRIMERPRODUIT_H

#include "ui_DialogSupprimerProduit.h"

class DialogSupprimerProduit : public QDialog {
    Q_OBJECT
public:
    DialogSupprimerProduit();
    virtual ~DialogSupprimerProduit();
    
    std::string reqCode() const ;
    
    private slots:
        void verification();
private:
    Ui::DialogSupprimerProduit widget;
    
};

#endif /* _DIALOGSUPPRIMERPRODUIT_H */
