INSTRUCCIONES
Se debe acceder a la SALA INDIVIDUAL del campus virtual.
Es imprescindible GRABAR toda la sesión y COMPARTIR la pantalla completa.
La entrega se realizará a través del campus virtual antes de la finalización de la sesión.
La entrega es por parejas, pero ambos deben subir el archivo.
Entregar ficheros .txt o .cpp sin comprimir.
Incluir nombres de los integrantes al principio del fichero.
Desarrollo autónomo. El uso de IA generativa implica descalificación.


Práctica nº4: Gestión de Torneo E-Sports (Lista Ordenada)
Escriba un programa en C++11, EDA_P4A1_26, utilizando los tipos de datos y funciones necesarias para manejar la estructura de datos Lista Enlazada, implementada dinámicamente, para procesar las inscripciones de un torneo de videojuegos. Actualmente, las inscripciones están apiladas (llegaron en orden temporal), y se desea generar un registro oficial ordenado alfabéticamente por el Nickname del jugador.
La información que se guarda para cada Jugador es la siguiente:
identificador: compuesto por dos campos de tipo std::string: nickname (alias del jugador) y equipo (nombre del clan/equipo). No es necesaria su validación.
nivel: un valor int para registrar el nivel de experiencia. Debe ser mayor que 0.
puntuacion_previa: un valor double para registrar el ranking anterior. Hay que validar que no sea superior a 5000. Si el valor es negativo, significa que el jugador está "Baneado".
Este programa se tiene que realizar a través de funciones y partiendo del fichero proporcionado. Las tareas son:
1. Crear una Lista de Jugadores ordenada alfabéticamente partiendo de la Pila.
Implementar una función general llamada crearRegistroOrdenado (1,5 puntos), que reciba como parámetro de entrada la Pila con la información de las inscripciones recibidas. La Pila está definida en el main proporcionado.
El objetivo de la función es procesar la Pila (vaciándola) y guardar los datos de cada jugador en una Lista. Para ello, se tiene que insertar cada jugador en el lugar adecuado, de forma que la Lista quede ordenada alfabéticamente por el nickname.
Para ello, hay que implementar un método miembro de la clase Lista llamado insertarJugadorEnOrden (3,5 puntos).
Este método recibe un elemento (un jugador) y debe localizar el lugar exacto que debe ocupar dentro de la estructura enlazada e insertarlo manipulando los nodos.
El método no devuelve valor, pero modifica la lista.
Restricciones:
La función general crearRegistroOrdenado se debe realizar utilizando operaciones básicas de la Pila (cima, desapilar, esVacia) e invocando el nuevo método de la Lista.
El método de la clase insertarJugadorEnOrden se debe realizar SIN utilizar operaciones básicas de la Lista (es decir, programación a bajo nivel con punteros sig, ant, cabeza, etc.).
2. Mostrar todos los jugadores de la Lista.
Implementar un método público miembro de la clase Lista llamado mostrarRanking (1 punto), cuyo objetivo es mostrar por pantalla los datos de los jugadores.
Desde el main, antes de invocar este método, se tiene que comprobar si la Lista tiene datos. El objeto Lista debe mantener su contenido original.
Restricción:
La implementación se debe realizar SIN utilizar operaciones básicas de la Lista (recorrido mediante punteros).
3. Procesar los jugadores "Baneados" de la Lista.
Implementar una función general llamada calcularPorcentajeBaneados (2 puntos) que reciba como parámetro de entrada la Lista ordenada. Su objetivo es determinar el porcentaje de jugadores con puntuacion_previa negativa (baneados) respecto al total de inscritos. Este porcentaje se debe mostrar desde el main.
Para ello, hay que implementar un método público miembro de la clase Lista llamado contarJugadores (equivalente a un size()) (1 punto), cuyo objetivo es devolver el número de nodos de la Lista.
Restricciones:
La función general calcularPorcentajeBaneados se debe realizar utilizando operaciones básicas de la Lista (iteradores o métodos de acceso get si existieran en la interfaz pública dada).
El método de la clase contarJugadores se debe realizar SIN utilizar operaciones básicas (recorriendo la estructura interna para contar).
Ejecución del Main (1 punto)
Finalmente, desde el programa principal (main) hay que ejecutar las tareas necesarias para probar todos los recursos implementados en la práctica sin necesidad de solicitar datos al usuario (datos hardcodeados para el test).
IMPORTANTE: Las soluciones deben ser algorítmicas y generales.



RÚBRICA DE CALIFICACIÓN
El profesor podrá solicitar defensa oral si lo considera necesario.
La nota es individual.
   Criterio
% máx.
    El elemento evaluable no compila o no se asemeja a lo que se pide
0%
   El elemento evaluable no se aproxima suficientemente a lo pedido
40%
   El elemento evaluable se aproxima suficientemente a lo pedido
60%
   El elemento evaluable funciona correctamente y las estrategias (uso/no uso de operaciones básicas) son adecuadas.
100%
  Se realizará el martes 28 de abril de 2026.
