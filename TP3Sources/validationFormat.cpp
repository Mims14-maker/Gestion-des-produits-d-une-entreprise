#include "validationFormat.h"
#include <sstream>
#include <iostream>
#include <array>

using namespace std;

namespace util
{
 string genererCodeProduit(const std::string& p_nom, double p_prix)
  {
    string debutNom = "";
    for (char c: p_nom)
    {
        if (c!= '-')
        {
            debutNom += toupper(c);
        }
        if (debutNom.length() == 4)
            break;
    }
     double prix_tronc;
     prix_tronc = 100*(p_prix - int(p_prix));
     stringstream is_prix;
     is_prix<< prix_tronc;
     string prix_tronc_str = is_prix.str();
     array<string,2> tableau_prix;
     for (int i = 0; i< 2; i++)
     {
         tableau_prix[i] = prix_tronc_str[i];
     }
     int chiffre1 ;
     stringstream s1(tableau_prix[0]);
        s1 >> chiffre1;
        
     int chiffre2 ;
     stringstream s2(tableau_prix[1]);
        s2 >> chiffre2;   
    int somme = 0;
    somme = chiffre1 + chiffre2;
    int cle_valeur = 0;
    for (const auto& lettre : debutNom)
    {
       cle_valeur += lettre - 'A' + 1;
   
    }
    
    cle_valeur += somme;
    
    ostringstream oss;
    oss<< "PRD-"<< debutNom<<"-"<< cle_valeur;
    
    return oss.str();
    
}
    

bool validerCodeProduit(const string& p_code, const string& p_nom, double p_prix)
{
    bool valide = true;
    string debutNom = "";
    for (char c: p_nom)
    {
        if (c!= '-')
        {
            debutNom += toupper(c);
        }
        if (debutNom.length() == 4)
            break;
    }
    for (int i = 0; i< 4 ;i++)   
     {
        if (p_code[0]!= 'P'|| p_code[1]!= 'R' || p_code[2]!= 'D')
         { 
            valide = false;
         }
  
        if (debutNom[i] != toupper(p_code[i+4]) || p_code[8]!= '-')
         {
             valide =false;
         }
             
     } 
     //Recuperation et convertion en int de la cle du code fourni
    array<string,2> cle;
    cle[0] = p_code[9];
    cle[1] = p_code[10];
    string cle_valeur;
    cle_valeur = cle[0] + cle[1];
     
     //Calcul de la cle valide et comparaison avec celle fournie
        
     double prix_tronc;
     prix_tronc = 100*(p_prix - int(p_prix));
     stringstream is_prix;
     is_prix<< prix_tronc;
     string prix_tronc_str = is_prix.str();
     array<string,2> tableau_prix;
     for (int i = 0; i< 2; i++)
     {
         tableau_prix[i] = prix_tronc_str[i];
     }
     int chiffre1 ;
     stringstream s1(tableau_prix[0]);
        s1 >> chiffre1;
        
     int chiffre2 ;
     stringstream s2(tableau_prix[1]);
        s2 >> chiffre2;       
     int valeurs_lettres;
     int valeurs_lettres_finales = 0 ;
     for (int j = 0; j<4;j++)
     {
                     
       //Creation d'un tableau contenant les lettres en majuscules
        
       array<char ,26> tableau = {'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z'};
       for (size_t k = 0; k < tableau.size();k++)
       {
         if (debutNom[j] == tableau[k])
         {
           valeurs_lettres = k+1;
           valeurs_lettres_finales = valeurs_lettres_finales + valeurs_lettres; 
         }
       }
       
     }
     int cle_valeur_calculee;
     cle_valeur_calculee = chiffre1 + chiffre2 + valeurs_lettres_finales;
     stringstream is;
     is<< cle_valeur_calculee;
     string cle_str = is.str();
     if ( cle_valeur != cle_str)
     {
         valide = false;
     }
     
    
  return valide;
}

bool validerFormatFichier(istream& p_is)
{
  string ligne;
  
  //Vérifie que la premiere ligne n'est pas vide 
  if (!getline(p_is,ligne))
      return false;
  //Vérifie si la date est valide
  if (!getline (p_is,ligne))     
        return false;
  istringstream is_date (ligne);    
  int jour, mois, annee;
  if (!(is_date >> jour >> mois >> annee) || jour == 0 || mois == 0 || annee == 0)
        return false;  
  
  
  while (getline(p_is, ligne))
  {
      
      //Mets la ligne dans un tableau
      array<string,6> tableau;
      const int NB_ELEMENTS = 6;
      int i = 0;
      istringstream produit(ligne);
      string element;
      while(getline(produit,element, ',') && i< NB_ELEMENTS)
      {
        tableau[i] = element;
        i++;
      }
      if (tableau[0] == "Vetement" || tableau[0] == "Electronique")
      {
        const string code = string(tableau[3]);
        const string nom = string(tableau[1]);
        string prix_str = string(tableau[2]);
        double prix ;
        stringstream ss(prix_str);
        ss >> prix;
        if(!validerCodeProduit(code,nom,prix))
            return false;
      }
      
      //Vérifie pour produit inconnu
      if (tableau[0] != "Electronique" && tableau[0] != "Vetement")
          return false;
      
      else if (!getline(p_is,ligne) && tableau[0] == "Electronique" && tableau[0] == "Vetement")//(!getline(p_is,ligne))
         return true;
      else
      {
          if(ligne.empty())
          return false;
      }
      
  }
  
  return true;
}
}