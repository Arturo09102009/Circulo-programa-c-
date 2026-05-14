// Circulo.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <raylib.h>
#include "Circ.h"
int main()
{
   
	InitWindow(750, 750, "Reto 1");
	Color coloratras = { 200,200,200,200 };
	SetTargetFPS(60);
	Circ miCirculo;


	while (!WindowShouldClose()) {

		miCirculo.mover();
		BeginDrawing();
		ClearBackground(coloratras);
		miCirculo.dibujar();

		EndDrawing();




	}


}

