# Ejercicio-3

Tu equipo está encargado de diseñar el núcleo de una nueva red social similar a Instagram, 
enfocada en compartir fotos. 
Requisitos del Sistema: 
• El sistema tiene usuarios. Cada usuario se identifica por un nombre de usuario único. 
• Un usuario puede crear múltiples publicaciones. Cada publicación consiste en una imagen 
(representada por un string con su URL) y una descripción. 
• Otros usuarios pueden dejar comentarios en una publicación. Cada comentario tiene un 
texto y está asociado al autor (un usuario) que lo escribió. 
• Además, un usuario puede dar "like" a una publicación. Se debe llevar la cuenta de 
cuántos "likes" ha recibido cada publicación. 
Tarea: 
1. Diseño: Elaboren un diagrama de clases en Mermaid que modele las clases. 
2. Implementación: Implementen las clases en C++. 
3. Simulación en main.cpp: 
Creen al menos dos usuarios. 
Hagan que un usuario cree una publicación. 
Hagan que el otro usuario deje un comentario en esa publicación y le dé "like". 
Muestren la información completa de la publicación (descripción, comentarios con sus autores y el número total de likes). 
RESPUESTA: 
Mermaid: 
classDiagram 
    class Usuario { 
        +String NombreUsuario 
        +crearPublicacion(imagen, explicacion) 
        +comentar(publicacion, texto) 
        +darAmorcito(publicacion) 
    } 
 
    class Publicacion { 
        +String imagenURL 
        +String explicacion 
        +int cantidadAmorcito 
        +List~Comentario~ comentarios 
        +List~Usuario~ Amorcito 
        +agregarComentario(Comentario c) 
        +agregarAmorcito(Usuario u) 
    } 
 
    class Comentario { 
        +String texto 
        +Usuario autor 
    } 
 
    Usuario --> Publicacion : crea 
    Usuario --> Comentario : escribe 
    Usuario --> Publicacion : da Amorcito 
    Publicacion --> Comentario : obtiene 
    Publicacion --> Usuario : Amorcito by 
 
