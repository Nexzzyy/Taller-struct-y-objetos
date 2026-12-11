// Taller integrador Parte B Ejercicio 1

#include <iostream>
using namespace std;

class Rectangulo {
private:
    double base;
    double altura;

public:
    void setBase(double b) {
        if (b > 0) {
            base = b;
        } else {
            base = 0;
        }
    }

    void setAltura(double h) {
        if (h > 0) {
            altura = h;
        } else {
            altura = 0;
        }
    }

    double getBase() const {
        return base;
    }

    double getAltura() const {
        return altura;
    }

    double area() const {
        return base * altura;
    }

    double perimetro() const {
        return 2 * (base + altura);
    }

    void imprimir() const {
        cout << "\n--- Datos del Rectangulo ---" << endl;
        cout << "Base: " << getBase() << endl;
        cout << "Altura: " << getAltura() << endl;
        cout << "Area: " << area() << endl;
        cout << "Perimetro: " << perimetro() << endl;
    }
};

int main() {
    double baseInput, alturaInput;
    cout << "Ingrese la base del rectangulo: ";
    cin >> baseInput;
    cout << "Ingrese la altura del rectangulo: ";
    cin >> alturaInput;

    Rectangulo r;
    r.setBase(baseInput);
    r.setAltura(alturaInput);
    r.imprimir();

    return 0;
}