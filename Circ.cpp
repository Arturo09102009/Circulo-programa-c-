
#include "Circ.h"
//circ.cpp

Circ::Circ() {

	posicion = { 300,300 };





}
void Circ::dibujar() {



	DrawCircleV(posicion, tamano, colorCirculo);
}

void Circ::mover() {

	if (IsKeyDown(KEY_UP)) {

		posicion.y = (posicion.y - speed);

	}

	if (IsKeyDown(KEY_DOWN)) {

		posicion.y = (posicion.y + speed);

	}

	if (IsKeyDown(KEY_LEFT)) {

		posicion.x = (posicion.x - speed);

	}

	if (IsKeyDown(KEY_RIGHT)) {

		posicion.x = (posicion.x + speed);

	}
	
	




}