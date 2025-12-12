/********************************************************************************
** Form generated from reading UI file 'DialogSupprimerProduit.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOGSUPPRIMERPRODUIT_H
#define UI_DIALOGSUPPRIMERPRODUIT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_DialogSupprimerProduit
{
public:
    QLabel *label1;
    QLineEdit *code;
    QPushButton *ok_supp;

    void setupUi(QDialog *DialogSupprimerProduit)
    {
        if (DialogSupprimerProduit->objectName().isEmpty())
            DialogSupprimerProduit->setObjectName(QString::fromUtf8("DialogSupprimerProduit"));
        DialogSupprimerProduit->resize(1213, 453);
        label1 = new QLabel(DialogSupprimerProduit);
        label1->setObjectName(QString::fromUtf8("label1"));
        label1->setGeometry(QRect(60, 50, 151, 16));
        code = new QLineEdit(DialogSupprimerProduit);
        code->setObjectName(QString::fromUtf8("code"));
        code->setGeometry(QRect(220, 40, 381, 31));
        ok_supp = new QPushButton(DialogSupprimerProduit);
        ok_supp->setObjectName(QString::fromUtf8("ok_supp"));
        ok_supp->setGeometry(QRect(340, 260, 151, 24));

        retranslateUi(DialogSupprimerProduit);
        QObject::connect(ok_supp, SIGNAL(clicked()), DialogSupprimerProduit, SLOT(verification()));

        QMetaObject::connectSlotsByName(DialogSupprimerProduit);
    } // setupUi

    void retranslateUi(QDialog *DialogSupprimerProduit)
    {
        DialogSupprimerProduit->setWindowTitle(QCoreApplication::translate("DialogSupprimerProduit", "DialogSupprimerProduit", nullptr));
        label1->setText(QCoreApplication::translate("DialogSupprimerProduit", "Code du produit :", nullptr));
        ok_supp->setText(QCoreApplication::translate("DialogSupprimerProduit", "OK", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DialogSupprimerProduit: public Ui_DialogSupprimerProduit {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOGSUPPRIMERPRODUIT_H
