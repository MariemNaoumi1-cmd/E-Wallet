#include "Wallet.h"
int Wallet::nbWallets = 0;
Wallet::Wallet(const int Id, string t, double m, const char d, int nbW):Wallet(Id,devise)
{
	this->titulaire = t;
	this->nbWallets = nbW;
	if (solde > 0) {
		this->solde = m;
	}
	else {
		this->solde = 0;
	}
}


void  Wallet::deposer(double montont) const
{
	if (montont > 0) {
		solde += montont;
		cout << "le depot est valider" << solde << endl;
	}
	else {
		cout << "echec!!" << endl;
	}
}

bool Wallet::retirer(double montont)
{
	if (montont > 0 && montont <= solde) {
		solde -= montont;
		cout << "l'operation est valider " << endl;
		return true;
	}
	else {
		cout << "erreur!!!!!" << endl;
	}

	return false;
}

double Wallet::consulerSolde() const
{
	return solde;
}

Wallet::~Wallet()
{

}
int Wallet::consulterNbWallets()
{
	return nbWallets;
}
