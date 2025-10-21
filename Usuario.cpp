//
// Created by RAGUS on 18/10/2025.
//
#include "Usuario.h"
#include "Publicacion.h"
#include "Comentario.h"
#include <iostream>

using namespace std;

// Constructor
Usuario::Usuario(string NombreUsuario) {
    this->NombreUsuario = NombreUsuario;
}

// Crear una nueva publicación
Publicacion* Usuario::crearPublicacion(string imagen, string explicacion) {
    Publicacion* nuevaPublicacion = new Publicacion(imagen, explicacion, this);
    cout << "\n @" << NombreUsuario << " ha creado una nueva publicacion!" << endl;
    return nuevaPublicacion;
}

// Comentar en una publicación
void Usuario::comentar(Publicacion* publicacion, string texto) {
    Comentario* nuevoComentario = new Comentario(texto, this);
    publicacion->agregarComentario(nuevoComentario);
}

// Dar "Amorcito" (like) a una publicación
void Usuario::darAmorcito(Publicacion* publicacion) {
    publicacion->agregarAmorcito(this);
}

// Mostrar información del usuario
void Usuario::mostrarInfo() const {
    cout << "  Usuario: @" << NombreUsuario;
    // Agregar espacios para alinear
    int espacios = 15 - NombreUsuario.length();
    if (espacios > 0) cout << string(espacios, ' ');
}