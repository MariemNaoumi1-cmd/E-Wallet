#pragma once
#include "PremiumWallet.h"
#include "BusinessWallet.h"
class PremiumBusinessWallet : public PremiumWallet, public BusinessWallet
{
public:
	void afficher()const override;
	void afficherType()const override;
	float calculerFrais(double)const override;
	void afficher() const override;
	~PremiumBusinessWallet();
};

