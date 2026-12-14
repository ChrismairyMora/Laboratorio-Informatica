# Laboratorio-Informatica

Este proyecto es para la clase de programación. Es un programa en C++ para controlar las computadoras del laboratorio del Centro Educativo Los Sabios.

Lo hice usando clases y objetos, que era lo que pedía el profe.

El programa hace lo siguiente:
Registra las computadoras con su código, marca y memoria RAM. Después se puede asignar una computadora a un estudiante, pero solo si está disponible. Si ya está ocupada no deja asignarla. También se puede liberar cuando ya no se está usando y se puede ver la lista de todas las computadoras con su estado.

Archivos que tiene este repositorio:
main.cpp que es el código del programa.
Las capturas de pantalla de cuando lo probé y funcionó.

Para probarlo hay que abrir el main.cpp en Visual Studio, compilarlo y usar el menú que sale. Ahí se puede registrar, asignar, liberar y ver las computadoras.

Datos de entrada:
El usuario escribe el código, la marca y la memoria RAM de la computadora. También elige del menú qué quiere hacer y qué equipo quiere usar.

Proceso:
El programa guarda las computadoras en un vector. Cuando se asigna una, revisa si está disponible y si no está dañada. Si está ocupada o dañada no deja asignarla y muestra un mensaje. También se puede liberar, reportar daño y reparar.

Salida:
El programa muestra la lista de todas las computadoras con su código, marca, RAM, si está disponible y si está dañada.
