//ejercicio 1.
#include <iostream>
#include <string>
using namespace std;

class Vehiculo {
private:
    string marca;
    string modelo;
    int anio;
    double velocidadMaxima;

public:
    Vehiculo(const string& marca, const string& modelo, int anio, double velocidadMaxima) {
        setMarca(marca);
        setModelo(modelo);
        setAnio(anio);
        setVelocidadMaxima(velocidadMaxima);
    }

    // Getters
    string getMarca() const { return marca; }
    string getModelo() const { return modelo; }
    int getAnio() const { return anio; }
    double getVelocidadMaxima() const { return velocidadMaxima; }

    // Setters con validación
    void setMarca(const string& m) { marca = m; }
    void setModelo(const string& m) { modelo = m; }

    void setAnio(int a) {
        if (a > 1886) anio = a;
        else {
            cout << "Año inválido, se usará 1887.\n";
            anio = 1887;
        }
    }

    void setVelocidadMaxima(double v) {
        if (v > 0) velocidadMaxima = v;
        else {
            cout << "Velocidad inválida, se usará 1.\n";
            velocidadMaxima = 1;
        }
    }

    void mostrarInfo() const {
        cout << "Vehículo: " << marca 
             << " " << modelo
             << " | Año: " << anio
             << " | Velocidad máxima: " << velocidadMaxima << " km/h\n";
    }

    void acelerar(double incremento) {
        if (incremento <= 0) {
            cout << "Incremento inválido.\n";
            return;
        }
        velocidadMaxima += incremento;
    }
};

int main() {
    string marca, modelo;
    int anio;
    double velMax, incremento;

    cout << "Ingrese la marca del vehículo: ";
    cin >> marca;

    cout << "Ingrese el modelo del vehículo: ";
    cin >> modelo;

    cout << "Ingrese el año: ";
    cin >> anio;

    cout << "Ingrese la velocidad máxima inicial: ";
    cin >> velMax;

    Vehiculo v(marca, modelo, anio, velMax);

    cout << "\n--- Información inicial ---\n";
    v.mostrarInfo();

    cout << "\nIngrese cuánto desea aumentar la velocidad: ";
    cin >> incremento;

    v.acelerar(incremento);

    cout << "\n--- Información final ---\n";
    v.mostrarInfo();

    return 0;
}
