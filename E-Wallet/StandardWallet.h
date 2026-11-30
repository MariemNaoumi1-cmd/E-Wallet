#pragma once
#include "Wallet.h"
class StandardWallet : public Wallet
{
public:
	StandardWallet(string, double, string);
	virtual void afficherType() const ;
	void afficher()const override;
	float calculerFrais(double)  const override;
	virtual bool payer(double);
	virtual bool payer(double, string);
	bool transferer(double, Wallet& w);
	~StandardWallet();
};

