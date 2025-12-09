/********************************************************************************
** Form generated from reading UI file 'DialogAjoutVetement.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOGAJOUTVETEMENT_H
#define UI_DIALOGAJOUTVETEMENT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_DialogAjoutVetement
{
public:
    QLabel *label;
    QLineEdit *description;
    QLabel *label_2;
    QLineEdit *prix;
    QLabel *label_3;
    QLineEdit *code;
    QLabel *label_4;
    QLineEdit *taille;
    QLabel *label_5;
    QLineEdit *couleur;
    QPushButton *ok;

    void setupUi(QDialog *DialogAjoutVetement)
    {
        if (DialogAjoutVetement->objectName().isEmpty())
            DialogAjoutVetement->setObjectName(QString::fromUtf8("DialogAjoutVetement"));
        DialogAjoutVetement->resize(756, 746);
        label = new QLabel(DialogAjoutVetement);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(40, 46, 101, 21));
        description = new QLineEdit(DialogAjoutVetement);
        description->setObjectName(QString::fromUtf8("description"));
        description->setGeometry(QRect(150, 50, 421, 24));
        label_2 = new QLabel(DialogAjoutVetement);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(40, 85, 71, 41));
        prix = new QLineEdit(DialogAjoutVetement);
        prix->setObjectName(QString::fromUtf8("prix"));
        prix->setGeometry(QRect(150, 100, 421, 24));
        label_3 = new QLabel(DialogAjoutVetement);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(40, 130, 81, 61));
        code = new QLineEdit(DialogAjoutVetement);
        code->setObjectName(QString::fromUtf8("code"));
        code->setGeometry(QRect(150, 150, 421, 24));
        label_4 = new QLabel(DialogAjoutVetement);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(40, 180, 81, 61));
        taille = new QLineEdit(DialogAjoutVetement);
        taille->setObjectName(QString::fromUtf8("taille"));
        taille->setGeometry(QRect(150, 200, 421, 24));
        label_5 = new QLabel(DialogAjoutVetement);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(40, 230, 81, 61));
        couleur = new QLineEdit(DialogAjoutVetement);
        couleur->setObjectName(QString::fromUtf8("couleur"));
        couleur->setGeometry(QRect(150, 250, 421, 24));
        ok = new QPushButton(DialogAjoutVetement);
        ok->setObjectName(QString::fromUtf8("ok"));
        ok->setGeometry(QRect(290, 450, 80, 24));

        retranslateUi(DialogAjoutVetement);
        QObject::connect(ok, SIGNAL(clicked()), DialogAjoutVetement, SLOT(verification()));

        QMetaObject::connectSlotsByName(DialogAjoutVetement);
    } // setupUi

    void retranslateUi(QDialog *DialogAjoutVetement)
    {
        DialogAjoutVetement->setWindowTitle(QCoreApplication::translate("DialogAjoutVetement", "DialogAjoutVetement", nullptr));
        label->setText(QCoreApplication::translate("DialogAjoutVetement", "Description :", nullptr));
        label_2->setText(QCoreApplication::translate("DialogAjoutVetement", "Prix :", nullptr));
        label_3->setText(QCoreApplication::translate("DialogAjoutVetement", "Code :", nullptr));
        label_4->setText(QCoreApplication::translate("DialogAjoutVetement", "Taille :", nullptr));
        label_5->setText(QCoreApplication::translate("DialogAjoutVetement", "Couleur :", nullptr));
        ok->setText(QCoreApplication::translate("DialogAjoutVetement", "OK", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DialogAjoutVetement: public Ui_DialogAjoutVetement {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOGAJOUTVETEMENT_H
