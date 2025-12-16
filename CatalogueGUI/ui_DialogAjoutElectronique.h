/********************************************************************************
** Form generated from reading UI file 'DialogAjoutElectronique.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOGAJOUTELECTRONIQUE_H
#define UI_DIALOGAJOUTELECTRONIQUE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_DialogAjoutElectronique
{
public:
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QLineEdit *prix;
    QLineEdit *code;
    QLineEdit *description;
    QLineEdit *garantie;
    QPushButton *ok;
    QCheckBox *condition;

    void setupUi(QDialog *DialogAjoutElectronique)
    {
        if (DialogAjoutElectronique->objectName().isEmpty())
            DialogAjoutElectronique->setObjectName(QString::fromUtf8("DialogAjoutElectronique"));
        DialogAjoutElectronique->resize(830, 824);
        label = new QLabel(DialogAjoutElectronique);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(60, 190, 58, 51));
        label_2 = new QLabel(DialogAjoutElectronique);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(60, 120, 58, 51));
        label_3 = new QLabel(DialogAjoutElectronique);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(60, 80, 91, 21));
        label_4 = new QLabel(DialogAjoutElectronique);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(60, 270, 58, 16));
        label_5 = new QLabel(DialogAjoutElectronique);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(60, 330, 141, 20));
        prix = new QLineEdit(DialogAjoutElectronique);
        prix->setObjectName(QString::fromUtf8("prix"));
        prix->setGeometry(QRect(210, 140, 361, 24));
        code = new QLineEdit(DialogAjoutElectronique);
        code->setObjectName(QString::fromUtf8("code"));
        code->setGeometry(QRect(210, 200, 361, 24));
        description = new QLineEdit(DialogAjoutElectronique);
        description->setObjectName(QString::fromUtf8("description"));
        description->setGeometry(QRect(210, 80, 361, 24));
        garantie = new QLineEdit(DialogAjoutElectronique);
        garantie->setObjectName(QString::fromUtf8("garantie"));
        garantie->setGeometry(QRect(210, 260, 361, 24));
        ok = new QPushButton(DialogAjoutElectronique);
        ok->setObjectName(QString::fromUtf8("ok"));
        ok->setGeometry(QRect(300, 510, 171, 24));
        condition = new QCheckBox(DialogAjoutElectronique);
        condition->setObjectName(QString::fromUtf8("condition"));
        condition->setGeometry(QRect(220, 330, 83, 22));

        retranslateUi(DialogAjoutElectronique);
        QObject::connect(ok, SIGNAL(clicked()), DialogAjoutElectronique, SLOT(verification()));

        QMetaObject::connectSlotsByName(DialogAjoutElectronique);
    } // setupUi

    void retranslateUi(QDialog *DialogAjoutElectronique)
    {
        DialogAjoutElectronique->setWindowTitle(QCoreApplication::translate("DialogAjoutElectronique", "DialogAjoutElectronique", nullptr));
        label->setText(QCoreApplication::translate("DialogAjoutElectronique", "Code :", nullptr));
        label_2->setText(QCoreApplication::translate("DialogAjoutElectronique", "Prix :", nullptr));
        label_3->setText(QCoreApplication::translate("DialogAjoutElectronique", "Description :", nullptr));
        label_4->setText(QCoreApplication::translate("DialogAjoutElectronique", "Garantie :", nullptr));
        label_5->setText(QCoreApplication::translate("DialogAjoutElectronique", "Reconditionn\303\251 :", nullptr));
        ok->setText(QCoreApplication::translate("DialogAjoutElectronique", "OK", nullptr));
        condition->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class DialogAjoutElectronique: public Ui_DialogAjoutElectronique {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOGAJOUTELECTRONIQUE_H
