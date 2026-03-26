#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

struct Identificador {
    std::string nickname;
    std::string equipo;
};

struct Jugador {
    Identificador id;
    int nivel;
    double puntuacion_previa;
};

class Pila {
    std::vector<Jugador> v;
public:
    void apilar(const Jugador &j) { v.push_back(j); }
    Jugador cima() const { return v.back(); }
    void desapilar() { if (!v.empty()) v.pop_back(); }
    bool esVacia() const { return v.empty(); }
};

class Lista {
    struct Nodo {
        Jugador dato;
        Nodo *sig;
        Nodo(const Jugador &d): dato(d), sig(nullptr) {}
    };
    Nodo *cabeza;
public:
    Lista(): cabeza(nullptr) {}
    ~Lista() { // liberar nodos
        while (cabeza) {
            Nodo *t = cabeza;
            cabeza = cabeza->sig;
            delete t;
        }
    }

    bool vacia() const { return cabeza == nullptr; }

    // Inserta el jugador manteniendo orden alfabético por nickname
    void insertarJugadorEnOrden(const Jugador &j) {
        Nodo *nuevo = new Nodo(j);
        if (!cabeza || j.id.nickname < cabeza->dato.id.nickname) {
            nuevo->sig = cabeza;
            cabeza = nuevo;
            return;
        }
        Nodo *ant = cabeza;
        Nodo *act = cabeza->sig;
        while (act && act->dato.id.nickname < j.id.nickname) {
            ant = act;
            act = act->sig;
        }
        nuevo->sig = act;
        ant->sig = nuevo;
    }

    // Muestra por pantalla el ranking (sin modificar la lista)
    void mostrarRanking() const {
        std::cout << std::left
                  << std::setw(20) << "NICKNAME"
                  << std::setw(20) << "EQUIPO"
                  << std::setw(8)  << "NIVEL"
                  << std::setw(12) << "PUNT. ANT" << "\n";
        std::cout << std::string(60, '-') << "\n";
        for (Nodo *p = cabeza; p; p = p->sig) {
            const Jugador &k = p->dato;
            std::cout << std::setw(20) << k.id.nickname
                      << std::setw(20) << k.id.equipo
                      << std::setw(8)  << k.nivel;
            if (k.puntuacion_previa < 0)
                std::cout << std::setw(12) << "BANEADO";
            else
                std::cout << std::setw(12) << k.puntuacion_previa;
            std::cout << "\n";
        }
    }

    // Devuelve el número de nodos
    int contarJugadores() const {
        int cnt = 0;
        for (Nodo *p = cabeza; p; p = p->sig) ++cnt;
        return cnt;
    }

    // Proporciona acceso de solo lectura a la cabeza (para funciones exteriores que usen operaciones básicas)
    const Nodo* obtenerCabeza() const { return cabeza; }
};

// Crea la lista ordenada (vacía la pila) usando operaciones básicas de Pila y Lista::insertarJugadorEnOrden
Lista crearRegistroOrdenado(Pila &p) {
    Lista lista;
    while (!p.esVacia()) {
        Jugador j = p.cima();
        p.desapilar();
        // Validaciones según enunciado
        if (j.nivel <= 0) continue;
        if (j.puntuacion_previa > 5000.0) continue;
        lista.insertarJugadorEnOrden(j);
    }
    return lista;
}

// Calcula porcentaje de baneados usando operaciones básicas de la Lista (recorrido externo)
double calcularPorcentajeBaneados(const Lista &lista) {
    int total = lista.contarJugadores();
    if (total == 0) return 0.0;
    int baneados = 0;
    const Lista::Nodo *p = lista.obtenerCabeza();
    while (p) {
        if (p->dato.puntuacion_previa < 0) ++baneados;
        p = p->sig;
    }
    return (100.0 * baneados) / total;
}

int main() {
    // Datos hardcodeados para test (apilados en orden de llegada)
    Pila inscripciones;

    inscripciones.apilar({{"ZetaPlayer","AlphaClan"}, 10, 1200.5});
    inscripciones.apilar({{"AlphaX","RedTeam"}, 5, -1.0}); // baneado
    inscripciones.apilar({{"Bravo","Blue"}, 7, 450.0});
    inscripciones.apilar({{"Delta","Blue"}, 12, 3000.0});
    inscripciones.apilar({{"Charlie","RedTeam"}, 3, 4999.9});

    Lista registro = crearRegistroOrdenado(inscripciones);

    if (!registro.vacia()) {
        registro.mostrarRanking();
    } else {
        std::cout << "No hay jugadores registrados.\n";
    }

    double pct = calcularPorcentajeBaneados(registro);
    std::cout << "\nPorcentaje de baneados: " << std::fixed << std::setprecision(2) << pct << "%\n";

    return 0;
}