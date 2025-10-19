// EX-MATRICE.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Matrice.h"
int main()
{
    int lignes, colonnes;
    cout << "donner le nombre de lignes et de colonnes de la matrice 1:" << endl;
    cin >> lignes >> colonnes;
    Matrice m(lignes, colonnes);
    m.afficher();
    m.remplissage();
    m.afficher();
    int n;
    cout << "donner le nombre de matrice a creer:" << endl;
    cin >> n;
    Matrice* tab[10];
    for (int i = 0; i < n; i++) {
        cout << "donner le nombre de lignes et de colonnes de la matrice: " << i + 1 << endl;
        cin >> lignes >> colonnes;
        tab[i] = new Matrice(lignes, colonnes);
        tab[i]->remplissage();
    }
    for (int i = 0; i < n; i++) {
        cout << "affichage de la matrice " << i + 1 << endl;
        tab[i]->
            afficher();
    }
    for (int i = 0; i < n; i++) {
        delete tab[i];
        tab[i] = nullptr;
    }
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
