#pragma once
#include "StandardWallet.h"
class  BusinessWallet : virtual public StandardWallet
{
protected:
	string nomEbtreprise;
	int nbTransactionsPro;
public:
	BusinessWallet(string, double, string, string);
	void afficherType() const override;
	float calculerFrais(double) const override;
	bool payerFactur(double, string);
	void afficher() const override;
	void payerFacture(double montant, string fournisseur);
	~BusinessWallet();
};