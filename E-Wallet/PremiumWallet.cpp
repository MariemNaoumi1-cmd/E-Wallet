#include "PremiumWallet.h"

PremiumWallet::PremiumWallet(string titulair, double solde, string devise):StandardWallet(titulair,solde,devise)
{
}

void PremiumWallet::afficherType() const
{
	cout << "type est premium" << endl;

}

float PremiumWallet::calculerFrais(double montant) const
{
	return montant*0.005;
}

bool PremiumWallet::payer(double montant)
{
    if (StandardWallet::payer(montant))
    {
        cashbackCumule += montant * 0.01;
        return true;
    }

    return false;
}

bool PremiumWallet::payer(double montant, string beneficiaire)
{
    if (payer(montant)) {
        cout << "beneficiaire" << beneficiaire;
        return true;
    }
    return false;
}

void PremiumWallet::utuliserCashback()
{
    if (cashbackCumule > 0) {
        deposer(cashbackCumule);
        cashbackCumule = 0;
    }
}

PremiumWallet::~PremiumWallet()
{
}
void PremiumWallet::utiliserCashback()
{
    solde += cashbackCumule;
    cashbackCumule = 0;
}