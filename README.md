# TC1
## Actividad 1
### "perro" es "mamifero" por ende lo hereda de mamifero y "mamifero" es "animal" por ende hereda de animal, asi que perro contiene todo de mamifero y este contiene todo de animal
## Actividad 3
### la clase "autor" tiene nombre y una lista de "libro" y la clase "libro" tiene titulo y un puntero a autor, para evitar dependencias circulares se usa forward declarations en las clases
### en clase libro
### "class Autor;
### class Libro {...}"
### en la clase autor se hace de forma invertida, se pone class Libro arriba y luego se define la clase autor
