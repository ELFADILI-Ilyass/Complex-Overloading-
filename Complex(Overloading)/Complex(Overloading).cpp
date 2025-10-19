

#include <iostream>
#include "Complex.h"
using namespace std;

int main()
{
	Complex Z1(3, 4);
	cout << "\nZ1= ";
	Z1.afficher();
	Complex Z2(1, 2);
	cout << "\nZ2= ";
	Z2.afficher();
	Complex Z3 = Z1 + Z2;
	cout << "Z1+Z2= ";
	Z3.afficher();	
	Z3 = Z1 - Z2;
	cout << "\nZ1-Z2= ";
	Z3.afficher();
	Z3 = Z1 * Z2;
	cout << "\nZ1*Z2= ";
	Z3.afficher();
	Complex* Z4 = new Complex(5, 6);
	cout << "\nZ4= ";
	Z4->afficher();
	*Z4 += Z1;
	cout << "\nZ4+=Z1 = ";
	Z4->afficher();
	cout << "\nLe conjuge de Z4 est: ";
	Z4->conjuge();
	Z1 -= Z2;
	cout << "\nZ1-=Z2 = ";
	Z1.afficher();
	Z1 = Z1;
	cout << "\nZ1=Z1 = ";
	Z1.afficher();
	cout << "\nComparaison entre Z1<Z2: \n" << (Z1<Z2);
	cout << "\nComparaison entre Z1>Z2: \n" << (Z1 > Z2);
	cout << "\nComparaison entre Z1<Z2: \n" << (Z1 <= Z2);
	cout << "\nComparaison entre Z1>Z2: \n" << (Z1 >= Z2);
	delete Z4;

    
}

