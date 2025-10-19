// TableauExercice.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Tableau.h"

int main()
{
    // T1.taille > T2.taille
    Tableau T1(3);
    T1.remplissage();
    Tableau T2(2);
    T2.remplissage();
    Tableau T3 = T1 + T2;
    T3.afficher();
    // T1.taille = T2.taille
    Tableau T4(3);
    T4.remplissage();
    Tableau T5(3);
    T5.remplissage();
    Tableau T6 = T4 + T5;
    T6.afficher(); 
    // T1.taille < T2.taille
    Tableau T7(3);
    T7.remplissage();
    Tableau T8(4);
    T8.remplissage();
    Tableau T9 = T7 + T8;
    T9.afficher();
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
