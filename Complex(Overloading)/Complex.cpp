#include "Complex.h"

Complex::Complex()
{
	this->re = 0;
	this->img = 0;
}

Complex::Complex(int re, int img) :re(re), img(img)
{
	//this->re = re;
	//this->img = img;
}

Complex::Complex(const Complex& Z)
{
	this->re = Z.re;
	this->img = Z.img;
}

void Complex::afficher() const
{
	cout << this->re << "+" << this->img << "i" << endl;
}

void Complex::conjuge()
{
	cout << this->re << "+" << "( -"<<this->img << ")i" << endl;
}

Complex Complex::operator+(const Complex& Z) const
{
	Complex temp;
	temp.re=this->re + Z.re;
	temp.img=this->img + Z.img;

	return temp;
}

Complex Complex::operator-(const Complex& Z) const
{
	return Complex(this->re - Z.re,this->img - Z.img );
}

Complex Complex::operator*(const Complex& Z) const
{
	Complex temp;
	temp.re = this->re *Z.re - this->img * Z.img;
	temp.img = this->re * Z.img + this->img + Z.re;
	return temp;
}

Complex& Complex::operator+=(const Complex& Z) 
{
	this->re += Z.re;
	this->img += Z.img;
	return *this;
}

Complex& Complex::operator-=(const Complex& Z)
{
	this->re -= Z.re;
	this->img -= Z.img;
	return *this;
}

Complex Complex::operator=(const Complex& Z)
{
	if(this==&Z)
		return *this;

		this->re = Z.re;
		this->img = Z.img;
		
		return *this;
	
}

bool Complex::operator==(const Complex& Z) const
{

		return this->module() == Z.module();;
}

bool Complex::operator!=(const Complex& Z) const
{
	return !(this->module() == Z.module());
	
}

bool Complex::operator<(const Complex& Z) const
{
	
		return  this->module() < Z.module();
	
}

bool Complex::operator>(const Complex& Z) const
{
	return  this->module() > Z.module();
}

float Complex::module() const
{
	return sqrt(pow(this->re, 2) + pow(this->img, 2));
}

bool Complex::operator<=(const Complex& Z) const {
	return this->module() <= Z.module();
}

bool Complex::operator>=(const Complex& Z) const {
	return this->module() >= Z.module();
}




