# This file is generated automatically. Do not edit.
# Use project properties -> Build -> Qt -> Expert -> Custom Definitions.
TEMPLATE = app
DESTDIR = dist/Debug/GNU-Linux
TARGET = CatalogueGUI
VERSION = 1.0.0
CONFIG -= debug_and_release app_bundle lib_bundle
CONFIG += debug 
PKGCONFIG +=
QT = core gui widgets
SOURCES += DialogAjoutElectronique.cpp DialogAjoutVetement.cpp DialogSupprimerProduit.cpp GestionCatalogue.cpp main.cpp
HEADERS += DialogAjoutElectronique.h DialogAjoutVetement.h DialogSupprimerProduit.h GestionCatalogue.h
FORMS += DialogAjoutElectronique.ui DialogAjoutVetement.ui DialogSupprimerProduit.ui GestionCatalogue.ui
RESOURCES +=
TRANSLATIONS +=
OBJECTS_DIR = build/Debug/GNU-Linux
MOC_DIR = 
RCC_DIR = 
UI_DIR = 
QMAKE_CC = gcc
QMAKE_CXX = g++
DEFINES += 
INCLUDEPATH += ../TP3Sources 
LIBS += ../TP3Sources/dist/Debug/GNU-Linux/libtp3sources.a  
