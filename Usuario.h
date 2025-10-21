//
// Created by RAGUS on 18/10/2025.
//

#ifndef EJERCICIO_3_USUARIO_H
#define EJERCICIO_3_USUARIO_H
#include <string>
using namespace std;

// Forward declarations para evitar dependencias circulares
class Publicacion;
class Comentario;

class Usuario {
public:
    string NombreUsuario;

    // Constructor
    Usuario(string NombreUsuario);

    // Métodos públicos
    Publicacion* crearPublicacion(string imagen, string explicacion);
    void comentar(Publicacion* publicacion, string texto);
    void darAmorcito(Publicacion* publicacion);

    // Método para mostrar información
    void mostrarInfo() const;
};
#endif //EJERCICIO_3_USUARIO_H