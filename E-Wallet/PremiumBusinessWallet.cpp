#include "PremiumBusinessWallet.h"
#include "BusinessWallet.h"

BusinessWallet::BusinessWallet(string nom, double solde,
    string id, string entreprise)
    : StandardWallet(nom, solde, id)
{
    this->nomEbtreprise = entreprise;
    this->nbTransactionsPro = 0;
}
void BusinessWallet::afficherType() const
{
    cout << "Business Wallet" << endl;
}

float PremiumBusinessWallet::calculerFrais(double montant) const
{
    return montant * 0.02;
}

void PremiumBusinessWallet::afficher() const
{
    Wallet::afficher();

    cout << "Cashback cumule : " << cashbackCumule << endl;
    cout << "Nom entreprise : " << nomEbtreprise << endl;
    cout << "Nombre de transactions pro : " << nbTransactionsPro << endl;
}

PremiumBusinessWallet::~PremiumBusinessWallet()
{
}
