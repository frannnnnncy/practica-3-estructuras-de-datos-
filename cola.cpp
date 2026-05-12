#include <iostream>
using namespace std;

const int MAX = 100;

class Cola {
    int arr[MAX];
    int frente, fin, tam;

public:
    Cola() : frente(0), fin(0), tam(0) {}

    void enqueue(int val) {
        if (tam < MAX) {
            arr[fin % MAX] = val;
            fin++;
            tam++;
        }
    }

    void dequeue() {
        if (tam > 0) {
            frente++;
            tam--;
        }
    }

    int getFrente() {
        return (tam > 0) ? arr[frente % MAX] : -1;
    }

    void mostrar() {
        cout << "Cola (frente -> fin): ";

        for (int i = frente; i < frente + tam; i++)
            cout << arr[i % MAX] << " ";

        cout << endl;
    }
};

int main() {

    Cola c;

    int datos[] = {3, 6, 9, 12};

    for (int x : datos)
        c.enqueue(x);

    cout << "Despues de insertar:" << endl;
    c.mostrar();

    c.dequeue();

    cout << "Despues de 1 dequeue:" << endl;
    c.mostrar();

    cout << "Frente: " << c.getFrente() << endl;

    return 0;
}
