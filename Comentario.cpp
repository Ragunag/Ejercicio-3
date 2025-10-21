//
// Created by RAGUS on 18/10/2025.
//
#include "Comentario.h"
#include "Usuario.h"
#include <iostream>

using namespace std;

// Constructor
Comentario::Comentario(string texto, Usuario* autor) {
    this->texto = texto;
    this->autor = autor;
}

// Mostrar el comentario con su autor
void Comentario::mostrarComentario() const {
    cout << "        @" << autor->NombreUsuario << ": " << texto << endl;
}