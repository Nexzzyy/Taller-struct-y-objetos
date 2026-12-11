// Taller integrador Parte B Ejercicio 2

#include <iostream>
#include <string>
using namespace std;

class CuentaBancaria {
private:
    string titular;
    double saldo;

public:
    void setTitular(const string& t) {
        titular = t;
    }

    void setSaldoInicial(double s) {
        if (s >= 0) {
            saldo = s;
        } else {
            saldo = 0;
        }
    }

    string getTitular() const {
        return titular;
    }

    double getSaldo() const {
        return saldo;
    }

    void depositar(double monto) {
        if (monto > 0) {
            saldo += monto;
            cout << "Deposito exitoso de $" << monto << endl;
        } else {
            cout << "Monto de deposito invalido (debe ser mayor a 0)." << endl;
        }
    }

    bool retirar(double monto) {
        if (monto > 0 && monto <= saldo) {
            saldo -= monto;
            return true;
        }
        return false;
    }

    void imprimir() const {
        cout << "\n--- Estado Final de la Cuenta ---" << endl;
        cout << "Titular: " << getTitular() << endl;
        cout << "Saldo actual: $" << getSaldo() << endl;
    }
};

int main() {
    string titularInput;
    double saldoInicialInput, depositoInput, retiroInput;

    cout << "Ingrese el nombre del titular: ";
    getline(cin >> ws, titularInput);
    cout << "Ingrese el saldo inicial: ";
    cin >> saldoInicialInput;

    CuentaBancaria cuenta;
    cuenta.setTitular(titularInput);
    cuenta.setSaldoInicial(saldoInicialInput);

    cout << "Ingrese el monto a depositar: ";
    cin >> depositoInput;
    cuenta.depositar(depositoInput);

    cout << "Ingrese el monto a retirar: ";
    cin >> retiroInput;
    if (cuenta.retirar(retiroInput)) {
        cout << "Retiro exitoso de $" << retiroInput << endl;
    } else {
        cout << "Retiro fallido (monto invalido o saldo insuficiente)." << endl;
    }

    cuenta.imprimir();

    return 0;
}