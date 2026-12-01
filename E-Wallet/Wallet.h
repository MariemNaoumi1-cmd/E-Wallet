#pragma once
#include <iostream>
using namespace std;
class Wallet {
private:
	const int Id ;
	string titulaire;
	const char devise;
	static int nbWallets;
public:
	Wallet(const int Id, string t, double m, const char d, static int nbW);
	void deposer(double montont) const;
	bool retirer(double x);
	virtual void afficher() const=0;
	virtual float calculerFrais(double) const =0;
	virtual void afficherType() const = 0;
	static int consulterNbWallets();
	double consulerSolde() const;
	~Wallet();
protected:
	double solde;


};
