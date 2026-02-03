// Date library project.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//
#include <iostream>
#include "clsDate.h";
using namespace std;



int main()
{
    clsdate date1;
   
    date1.Print();
    clsdate date2("25/05/2025");
     date2.Print();
    clsdate date3(23,10,2023);
    date3.Print();
    clsdate date4(202, 2025);
    date4.Print();
   // date3.PrintMonthCalendar();
    //date4.PrintMonthCalendar();
    
   // date3.Printyearclander();
    date3.Isvalid();
    
   cout<< date3.IsLastDayInMonth()<<endl;
    date3.IncreaseDateByOneDay(date3.dates) ;
    
   
    return 0;
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
