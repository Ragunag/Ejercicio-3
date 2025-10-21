//
// Created by RAGUS on 18/10/2025.
//

#ifndef EJERCICIO_3_PUBLICACION_H
#define EJERCICIO_3_PUBLICACION_H
#include <string>
#include <vector>
#include "Comentario.h"
using namespace std;

// Forward declaration
class Usuario;

class Publicacion {
public:
    string imagenURL;
    string explicacion;
    int cantidadAmorcito;
    vector<Comentario*> comentarios;
    vector<Usuario*> Amorcito;
    Usuario* autor;

    // Constructor
    Publicacion(string imagenURL, string explicacion, Usuario* autor);

    // Destructor para liberar memoria
    ~Publicacion();

    // Métodos públicos
    void agregarComentario(Comentario* c);
    void agregarAmorcito(Usuario* u);
    void mostrarPublicacion() const;

    // Getters
    int getCantidadComentarios() const;
};
#endif //EJERCICIO_3_PUBLICACION_H