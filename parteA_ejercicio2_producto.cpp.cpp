// Taller integrador Parte A ejercicio 2

#include <iostream>
#include <string>
using namespace std;

struct Producto {
    string nombre;
    double precio;
    int stock;
};

void leer(Producto& p) {
    cout << "Ingrese el nombre del producto: ";
    getline(cin >> ws, p.nombre);
    cout << "Ingrese el precio del producto: ";
    cin >> p.precio;
    cout << "Ingrese el stock inicial: ";
    cin >> p.stock;
}

void imprimir(const Producto& p) {
    cout << "\n--- Informacion del Producto ---" << endl;
    cout << "Nombre: " << p.nombre << endl;
    cout << "Precio: $" << p.precio << endl;
    cout << "Stock disponible: " << p.stock << endl;
}

bool hayStock(const Producto& p) {
    return p.stock > 0;
}

bool vender(Producto& p, int cantidad) {
    if (hayStock(p) && cantidad > 0 && cantidad <= p.stock) {
        p.stock -= cantidad;
        return true;
    }
    return false;
}

int main() {
    Producto p;
    leer(p);
    imprimir(p);

    int cantidad;
    cout << "\nIngrese la cantidad a vender: ";
    cin >> cantidad;

    if (vender(p, cantidad)) {
        cout << "Venta realizada: OK" << endl;
    } else {
        cout << "Venta FALLIDA (cantidad invalida o stock insuficiente)" << endl;
    }

    imprimir(p);
    return 0;
}