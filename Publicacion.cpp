//
// Created by RAGUS on 18/10/2025.
//
#include "Publicacion.h"
#include "Usuario.h"
#include <iostream>
#include <algorithm>

using namespace std;

// Constructor
Publicacion::Publicacion(string imagenURL, string explicacion, Usuario* autor) {
    this->imagenURL = imagenURL;
    this->explicacion = explicacion;
    this->autor = autor;
    this->cantidadAmorcito = 0;
}

// Destructor para liberar memoria de comentarios
Publicacion::~Publicacion() {
    for (auto comentario : comentarios) {
        delete comentario;
    }
}

// Agregar un comentario a la publicación
void Publicacion::agregarComentario(Comentario* c) {
    comentarios.push_back(c);
    cout << "    Comentario agregado por @" << c->autor->NombreUsuario << endl;
}

// Agregar un "Amorcito" (like) a la publicación
void Publicacion::agregarAmorcito(Usuario* u) {
    // Verificar que el usuario no haya dado like antes
    auto it = find(Amorcito.begin(), Amorcito.end(), u);
    if (it == Amorcito.end()) {
        Amorcito.push_back(u);
        cantidadAmorcito++;
        cout << "   @" << u->NombreUsuario << " dio Amorcito a la publicacion" << endl;
    } else {
        cout << "   @" << u->NombreUsuario << " ya habia dado Amorcito a esta publicacion" << endl;
    }
}

// Mostrar toda la información de la publicación
void Publicacion::mostrarPublicacion() const {
    cout << "                    PUBLICACION                         " << endl;

    cout << "\n Autor: @" << autor->NombreUsuario << endl;
    cout << "   Imagen: " << imagenURL << endl;
    cout << "   Descripcion: " << explicacion << endl;

    cout << cantidadAmorcito << " Amorcitos" << endl;

    if (!Amorcito.empty()) {
        cout << "   Les gusto a: ";
        for (size_t i = 0; i < Amorcito.size(); i++) {
            cout << "@" << Amorcito[i]->NombreUsuario;
            if (i < Amorcito.size() - 1) cout << ", ";
        }
        cout << endl;
    }

    cout << "\n   " << comentarios.size() << " Comentarios:" << endl;

    if (comentarios.empty()) {
        cout << "      (Sin comentarios aun)" << endl;
    } else {
        cout << endl;
        for (const auto& comentario : comentarios) {
            comentario->mostrarComentario();
        }
    }

    cout << "\n" << string(58, '=') << endl << endl;
}

// Obtener la cantidad de comentarios
int Publicacion::getCantidadComentarios() const {
    return comentarios.size();
}