#pragma once
#include "StandardWallet.h"
class PremiumWallet : virtual public StandardWallet
{
private:
	double cashbackCumule;
public:
	PremiumWallet(string, double, string);
	void afficherType() const override;
	float calculerFrais(double) const override;
	bool payer(double)override;
	bool payer(double, string) override;
	void utuliserCashback();
	~PremiumWallet();
};

