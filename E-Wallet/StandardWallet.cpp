#include "StandardWallet.h"

StandardWallet::StandardWallet(string titulair, double solde, string device):Wallet(titulair,solde,device)
{
}

void StandardWallet::afficherType() const
{
	cout << "Standar wallet" << endl;
}

float StandardWallet::calculerFrais(double montant) const
{

	return montant * 0.02;
}

bool StandardWallet::payer(double montont)
{
	if(montont<=0)
	return false;
	double totale = montont + calculerFrais(montont);
	return retirer(totale);
}

bool StandardWallet::payer(double montant, string binificataire)
{
	if (payer(montant)) {
		cout << "Binificataire" << binificataire <<endl;

	}
	return false;
}

bool StandardWallet::transferer(double montant, Wallet& w)
{
	if (montant > 0)
	{
		double frais = calculerFrais(montant);

		if (retirer(montant + frais))
		{
			w.deposer(montant);
			return true;
		}
	}

	return false;
}

StandardWallet::~StandardWallet()
{
}
