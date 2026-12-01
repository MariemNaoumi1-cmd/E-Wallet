// E-Wallet.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "Wallet.h"
#include "StandardWallet.h"
#include "PremiumWallet.h"
#include "BusinessWallet.h"
#include "PremiumBusinessWallet.h"

using namespace std;

int main()
{

    StandardWallet s("Ahmed", 1000, "MAD");
    PremiumWallet p("Sara", 2000, "MAD");


    BusinessWallet* b = new BusinessWallet(
        "Ali", 3000, "MAD", "Entreprise A");

    PremiumBusinessWallet* pb = new PremiumBusinessWallet(
        "Salma", 5000, "MAD", "Entreprise B");

   
    s.deposer(500);
    s.retirer(200);

    s.payer(100);
    p.payer(200, "Mohamed");

    s.transferer(300, p);

    b->payerFacture(400, "Fournisseur A");
    pb->payerFacture(500, "Fournisseur B");

    p.utiliserCashback();
    pb->utiliserCashback();

    
    Wallet* tab[4] = { &s, &p, b, pb };

    for (int i = 0; i < 4; i++)
    {
        tab[i]->afficherType();
        tab[i]->afficher();

        cout << "-------------------" << endl;
    }

    
    cout << "Nombre total : "
        << Wallet::consulterNbWallets() << endl;

 
    delete b;
    delete pb;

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
