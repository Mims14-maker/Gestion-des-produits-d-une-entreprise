/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/qtFiles/form.cc to edit this template
 */

/*
 * File:   DialogSupprimerProduit.cpp
 * Author: etudiant
 *
 * Created on 12 décembre 2025, 13 h 28
 */

#include "DialogSupprimerProduit.h"
#include <QMessageBox>

using namespace std;


DialogSupprimerProduit::DialogSupprimerProduit() 
{
    widget.setupUi(this);
}

DialogSupprimerProduit::~DialogSupprimerProduit() {
}

string DialogSupprimerProduit :: reqCode() const
{
    return widget.code-> text().toStdString();
}
void DialogSupprimerProduit :: verification()
{
    accept ();
}