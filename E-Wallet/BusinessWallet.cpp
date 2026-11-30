#include "BusinessWallet.h"

BusinessWallet::BusinessWallet(string titulair, double solde, string devise, string nomEntreprise):StandardWallet(titulair,solde,devise)
{
	this->nomEbtreprise = nomEntreprise;
	nbTransactionsPro = 0;
}

void BusinessWallet::afficherType() const
{
	cout << "type Business" << endl;
}

void BusinessWallet::afficher() const
{
	Wallet::afficher();
	cout << "Entreprise:" << nomEbtreprise << endl;
	cout << "Nombre de transtraction  pro:" << nbTransactionsPro << endl;
}

BusinessWallet::~BusinessWallet()
{

}
