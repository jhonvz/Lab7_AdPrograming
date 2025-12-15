#pragma once
#include <string>
#include <iostream>

class poligono {
private:


public:
	int base,altura,id;
	std::string forma,color;

	virtual int area()=0;
	virtual int perimetro()=0;
};


class triangulo : public poligono {
public:
	virtual int area(int base, int altura) {
		
		return (base * altura) / 2;;
	}
	virtual int perimetro(int base, int altura) {

		return (base *3);
	}

};

class rectangulo : public poligono {
public:
	int area(int base, int altura) {
		return (base * altura);
	}
	int perimetro(int base, int altura) {

		return ((base*2)+(altura*2));
	}
};

class cuadrado : public rectangulo {
public:
	int cuadrado::area(int base, int altura) {
		return rectangulo::area(base,altura);
	}
	int perimetro(int base, int altura) {

		return rectangulo::perimetro(base, altura);
	}
};