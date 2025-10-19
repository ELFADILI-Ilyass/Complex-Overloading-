#pragma once
#include <iostream>	
#include <cmath>
using namespace std;	
class Complex
{
	int re;
	int img;
public:
	Complex();	
	Complex(int, int);
	Complex(const Complex& Z);
	void afficher() const;
	void conjuge() ;
	Complex operator+(const Complex& Z) const;
	Complex operator-(const Complex& Z) const;	
	Complex operator*(const Complex& Z) const;
	Complex &operator+=(const Complex& Z);
	Complex& operator-=(const Complex& Z);
	Complex operator =(const Complex& Z);
	bool operator==(const Complex& Z) const;
	bool operator!=(const Complex& Z) const;
	bool operator<(const Complex& Z) const;
	bool operator>(const Complex& Z) const;
	float module() const;
	bool operator<=(const Complex& Z) const;
	bool operator>=(const Complex& Z) const;


	

};

