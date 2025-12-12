/********************************************************************************
** Form generated from reading UI file 'GestionCatalogue.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GESTIONCATALOGUE_H
#define UI_GESTIONCATALOGUE_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GestionCatalogue
{
public:
    QAction *actionQuitter;
    QAction *actionElectronique;
    QAction *actionVetement;
    QAction *actionSupprimer_produit;
    QWidget *centralwidget;
    QTextEdit *affichage;
    QMenuBar *menubar;
    QMenu *menuMenu;
    QMenu *menuAjouter_Produit;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *GestionCatalogue)
    {
        if (GestionCatalogue->objectName().isEmpty())
            GestionCatalogue->setObjectName(QString::fromUtf8("GestionCatalogue"));
        GestionCatalogue->resize(800, 600);
        actionQuitter = new QAction(GestionCatalogue);
        actionQuitter->setObjectName(QString::fromUtf8("actionQuitter"));
        actionElectronique = new QAction(GestionCatalogue);
        actionElectronique->setObjectName(QString::fromUtf8("actionElectronique"));
        actionVetement = new QAction(GestionCatalogue);
        actionVetement->setObjectName(QString::fromUtf8("actionVetement"));
        actionSupprimer_produit = new QAction(GestionCatalogue);
        actionSupprimer_produit->setObjectName(QString::fromUtf8("actionSupprimer_produit"));
        centralwidget = new QWidget(GestionCatalogue);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        affichage = new QTextEdit(centralwidget);
        affichage->setObjectName(QString::fromUtf8("affichage"));
        affichage->setGeometry(QRect(60, 20, 651, 481));
        GestionCatalogue->setCentralWidget(centralwidget);
        menubar = new QMenuBar(GestionCatalogue);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 800, 21));
        menuMenu = new QMenu(menubar);
        menuMenu->setObjectName(QString::fromUtf8("menuMenu"));
        menuAjouter_Produit = new QMenu(menuMenu);
        menuAjouter_Produit->setObjectName(QString::fromUtf8("menuAjouter_Produit"));
        GestionCatalogue->setMenuBar(menubar);
        statusbar = new QStatusBar(GestionCatalogue);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        GestionCatalogue->setStatusBar(statusbar);

        menubar->addAction(menuMenu->menuAction());
        menuMenu->addAction(menuAjouter_Produit->menuAction());
        menuMenu->addAction(actionSupprimer_produit);
        menuMenu->addAction(actionQuitter);
        menuAjouter_Produit->addAction(actionElectronique);
        menuAjouter_Produit->addAction(actionVetement);

        retranslateUi(GestionCatalogue);
        QObject::connect(actionQuitter, SIGNAL(triggered()), GestionCatalogue, SLOT(close()));
        QObject::connect(actionVetement, SIGNAL(triggered()), GestionCatalogue, SLOT(dialogAjouterVetement()));
        QObject::connect(actionSupprimer_produit, SIGNAL(triggered()), GestionCatalogue, SLOT(dialogSupprimerProduit()));
        QObject::connect(actionElectronique, SIGNAL(triggered()), GestionCatalogue, SLOT(dialogAjouterElectronique()));

        QMetaObject::connectSlotsByName(GestionCatalogue);
    } // setupUi

    void retranslateUi(QMainWindow *GestionCatalogue)
    {
        GestionCatalogue->setWindowTitle(QCoreApplication::translate("GestionCatalogue", "GestionCatalogue", nullptr));
        actionQuitter->setText(QCoreApplication::translate("GestionCatalogue", "Quitter", nullptr));
        actionElectronique->setText(QCoreApplication::translate("GestionCatalogue", "Electronique", nullptr));
        actionVetement->setText(QCoreApplication::translate("GestionCatalogue", "Vetement", nullptr));
        actionSupprimer_produit->setText(QCoreApplication::translate("GestionCatalogue", "Supprimer produit", nullptr));
        menuMenu->setTitle(QCoreApplication::translate("GestionCatalogue", "Menu", nullptr));
        menuAjouter_Produit->setTitle(QCoreApplication::translate("GestionCatalogue", "Ajouter Produit", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GestionCatalogue: public Ui_GestionCatalogue {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GESTIONCATALOGUE_H
