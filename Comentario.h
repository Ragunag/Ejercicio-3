//
// Created by RAGUS on 18/10/2025.
//

#ifndef EJERCICIO_3_COMENTARIO_H
#define EJERCICIO_3_COMENTARIO_H
#include <string>
using namespace std;

// Forward declaration
class Usuario;

class Comentario {
public:
    string texto;
    Usuario* autor;

    // Constructor
    Comentario(string texto, Usuario* autor);

    // Método para mostrar el comentario
    void mostrarComentario() const;
};
#endif //EJERCICIO_3_COMENTARIO_H