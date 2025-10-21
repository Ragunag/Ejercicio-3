//
// Created by RAGUS on 18/10/2025.
// Created by RAGUS on 18/10/2025.
//
#include <iostream>
#include "Usuario.h"
#include "Publicacion.h"
#include "Comentario.h"

using namespace std;

int main() {
    cout << "            RED SOCIAL DE FOTOS - INSTAPHOTO            " << endl;
    cout << "              Simulacion de Interacciones               " << endl;

    // Paso 1: Crear dos usuarios
    cout << " Creando usuarios...\n" << endl;
    auto usuario1 = new Usuario("ana_fotografa");
    usuario1->mostrarInfo();

    auto usuario2 = new Usuario("carlos_viajero");
    usuario2->mostrarInfo();

    auto usuario3 = new Usuario("maria_arte");
    usuario3->mostrarInfo();

    cout << "\n\n ACTIVIDAD EN LA RED SOCIAL\n" << endl;
    cout << string(58, '-') << endl;

    auto publicacion1 = usuario1->crearPublicacion(
        "https://photos.com/atardecer_playa.jpg",
        "Hermoso atardecer en la playa! #sunset #beach #photography"
    );

    // Paso 3: Otro usuario comenta y da like
    cout << "\n\n Interacciones con la publicacion...\n" << endl;

    usuario2->comentar(publicacion1, "Wow! Increible foto, los colores estan espectaculares");
    usuario2->darAmorcito(publicacion1);

    // Mas interacciones para hacer la simulacion mas completa
    cout << endl;
    usuario3->comentar(publicacion1, "Me encanta! Que camara usaste?");
    usuario3->darAmorcito(publicacion1);

    cout << endl;
    usuario1->comentar(publicacion1, "Gracias chicos! Use una Canon EOS R5");

    // Paso 4: Mostrar la informacion completa de la publicacion
    cout << "\n\n MOSTRANDO PUBLICACION COMPLETA\n" << endl;
    publicacion1->mostrarPublicacion();

    // Crear una segunda publicacion para mas demostracion
    cout << "\n\n Segunda publicacion...\n" << endl;
    cout << string(58, '-') << endl;

    auto publicacion2 = usuario2->crearPublicacion(
        "https://photos.com/montana_aventura.jpg",
        "Conquistando nuevas alturas #hiking #adventure #nature"
    );

    cout << "\n\n Interacciones con la segunda publicacion...\n" << endl;
    usuario1->darAmorcito(publicacion2);
    usuario1->comentar(publicacion2, "Que aventura! Ten cuidado ahi arriba");

    cout << endl;
    usuario3->darAmorcito(publicacion2);
    usuario3->comentar(publicacion2, "Impresionante vista!");

    // Intentar dar like dos veces (demostracion de validacion)
    cout << "\n\n Probando dar Amorcito dos veces...\n" << endl;
    usuario1->darAmorcito(publicacion2);

    cout << "\n\n MOSTRANDO SEGUNDA PUBLICACION\n" << endl;
    publicacion2->mostrarPublicacion();

    // Resumen de la actividad
    cout << "                 RESUMEN DE ACTIVIDAD                   " << endl;

    cout << "\n  Estadisticas:" << endl;
    cout << "    Total de usuarios: 3" << endl;
    cout << "    Total de publicaciones: 2" << endl;
    cout << "    Total de comentarios: 5" << endl;
    cout << "    Total de Amorcitos: 4" << endl;

    cout << "\n    Publicacion mas popular:" << endl;

    // Acceso directo a los atributos
    if (publicacion1->cantidadAmorcito > publicacion2->cantidadAmorcito) {
        string desc = publicacion1->explicacion;
        if (desc.length() > 40) {
            desc = desc.substr(0, 40) + "...";
        }
        cout << "    " << desc << endl;
        cout << "    " << publicacion1->autor->NombreUsuario << endl;
    } else {
        string desc = publicacion2->explicacion;
        if (desc.length() > 40) {
            desc = desc.substr(0, 40) + "...";
        }
        cout << "    " << desc << endl;
        cout << "    " << publicacion2->autor->NombreUsuario << endl;
    }

    cout << "\n Simulacion completada exitosamente!" << endl;

    // Liberar memoria
    delete publicacion1;
    delete publicacion2;
    delete usuario1;
    delete usuario2;
    delete usuario3;

    return 0;
}