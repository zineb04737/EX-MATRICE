#include "Matrice.h"
using namespace std;

Matrice::Matrice(int l, int c):lignes(l), colonnes(c)
{
	this->data = new int* [this->lignes];
	for (int i = 0; i < this->lignes; i++) {
		this->data[i] = new int[this->colonnes];
	}
	for (int i = 0; i < this->lignes; i++) {
		for (int j = 0; j < this->colonnes; j++)
			this->data[i][j] = 0;
	}
}

void Matrice::afficher() const
{
	for (int i = 0; i < this->lignes; i++) {
		for (int j = 0; j < this->colonnes; j++) {
			cout << "T[" << i << "][" << j <<"]=" << this->data[i][j] << endl;
		}
	}
}

void Matrice::remplissage()
{
	cout << "Remplissage de la matrice :" << endl;
	for (int i = 0; i < this->lignes; i++) {
		for (int j = 0; j < this->colonnes; j++) {
			cout << "T[" << i << "] [" << j << "]= " << endl;
			cin >> this->data[i][j];
		}
	}
}

Matrice::~Matrice()
{
	//supprimer chaque ligne:
	for (int i = 0; i < this->lignes; i++) { //liberation des lignes
		delete[] this->data[i];// [] pour liberer un tableau dynamique
		this->data[i] = nullptr; //NULL en C

	}
	//supprimer le tableau de principal(de pointeur):
	delete this->data;//pour supprimer les lignes(data)
	this->data = nullptr;
}
