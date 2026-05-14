#pragma once
#include <raylib.h>
//esto es circ.h

class Circ {

private:
	Color colorCirculo = { 250,0,0,250 };
	
public:
	Vector2 posicion;
	Circ();
	void dibujar();
	void mover();
	float tamano = 40;
	int speed = 4;




};
