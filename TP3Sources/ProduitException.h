/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/file.h to edit this template
 */

/* 
 * File:   ProduitException.h
 * Author: etudiant
 *
 * Created on 8 décembre 2025, 16 h 52
 */

#ifndef PRODUITEXCEPTION_H
#define PRODUITEXCEPTION_H


class ProduitException : public std::runtime_error 
{
public:
    ProduitException(const std::string& p_raison):std :: runtime_error(p_raison)
    {};
    
};

class ProduitDejaPresentException : public ProduitException 
   {
    public:
        ProduitDejaPresentException(const std::string& p_raison): ProduitException(p_raison)
        {};
        
   };
   
class ProduitAbsentException : public ProduitException 
   {
     public:
    ProduitAbsentException(const std::string& p_raison):ProduitException(p_raison)
    {};
    
   };

#endif /* PRODUITEXCEPTION_H */

