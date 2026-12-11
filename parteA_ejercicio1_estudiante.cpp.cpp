// Taller integador Parte A Ejercicio 1

#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    string nombre;
    string codigo;
    double nota;
};

void leer(Estudiante& e) {
    cout << "Ingrese el nombre del estudiante: ";
    getline(cin >> ws, e.nombre);
    cout << "Ingrese el codigo del estudiante: ";
    getline(cin >> ws, e.codigo);
    cout << "Ingrese la nota del estudiante: ";
    cin >> e.nota;
}

void imprimir(const Estudiante& e) {
    cout << "\n--- Datos del Estudiante ---" << endl;
    cout << "Nombre: " << e.nombre << endl;
    cout << "Codigo: " << e.codigo << endl;
    cout << "Nota: " << e.nota << endl;
}

bool aprobo(const Estudiante& e) {
    return e.nota >= 3.0;
}

int main() {
    Estudiante e;
    leer(e);
    imprimir(e);

    if (aprobo(e)) {
        cout << "Estado: APROBO" << endl;
    } else {
        cout << "Estado: REPROBO" << endl;
    }

    return 0;
}