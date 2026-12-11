#ifndef MUNDOCLIENTE_H
#define MUNDOCLIENTE_H

#include <vector>
#include "Plano.h"
#include "Esfera.h"
#include "Raqueta.h"
#include "DatosMemCompartida.h"

class CMundo
{
public:
	CMundo();
	virtual ~CMundo();

	void Init();
	void InitGL();
	void OnDraw();
	void OnTimer(int value);
	void OnKeyboardDown(unsigned char key, int x, int y);

private:
	Esfera esfera;
	std::vector<Plano> paredes;
	Plano fondo_izq;
	Plano fondo_dcho;
	Raqueta jugador1;
	Raqueta jugador2;
	int puntos1;
	int puntos2;

	DatosMemCompartida* datosCompartidos;
	int fd_fifo;
	int fd_teclas;
};

#endif
