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

float BusinessWallet::calculerFrais(double) const
{
	return 0.0f;
}

bool BusinessWallet::payerFactur(double montant, string beneficiaire)
{
	if (montant <= 0 || montant > solde)
		return false;

	solde -= montant;
	nbTransactionsPro++;

	cout << "Facture payee a " << beneficiaire << endl;

	return true;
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
void BusinessWallet::payerFacture(double montant, string fournisseur)
{
	if (montant > 0 && solde >= montant + calculerFrais(montant))
	{
		payer(montant, fournisseur);
		nbTransactionsPro++;

		cout << "Facture payee avec succes" << endl;
	}
	else
	{
		cout << "Paiement refuse" << endl;
	}
}
