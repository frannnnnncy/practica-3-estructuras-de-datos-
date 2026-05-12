#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo* sig;

    Nodo(int d) : dato(d), sig(nullptr) {}
};

class ListaEnlazada {

    Nodo* cabeza;

public:
    ListaEnlazada() : cabeza(nullptr) {}

    void insertarInicio(int val) {
        Nodo* n = new Nodo(val);
        n->sig = cabeza;
        cabeza = n;
    }

    void insertarFinal(int val) {

        Nodo* n = new Nodo(val);

        if (!cabeza) {
            cabeza = n;
            return;
        }

        Nodo* temp = cabeza;

        while (temp->sig)
            temp = temp->sig;

        temp->sig = n;
    }

    void eliminarInicio() {

        if (!cabeza)
            return;

        Nodo* temp = cabeza;
        cabeza = cabeza->sig;

        delete temp;
    }

    void mostrar() {

        Nodo* temp = cabeza;

        cout << "Lista: ";

        while (temp) {

            cout << temp->dato;

            if (temp->sig)
                cout << " -> ";

            temp = temp->sig;
        }

        cout << " -> NULL" << endl;
    }
};

int main() {

    ListaEnlazada lst;

    lst.insertarInicio(8);
    lst.insertarInicio(4);
    lst.insertarFinal(11);

    cout << "Tras inserciones:" << endl;
    lst.mostrar();

    lst.eliminarInicio();

    cout << "Tras eliminar inicio:" << endl;
    lst.mostrar();

    return 0;
}
