#pragma once
#include<iostream>
using namespace std;
class Matrice
{
private:
	int** data;
	int lignes;
	int colonnes;
public:
	Matrice(int l, int c);
	void afficher() const;
	void remplissage();
	~Matrice();
};

