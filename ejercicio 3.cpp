//ejercicio 3
#include <iostream>
#include <string>
using namespace std;

class Vehiculo {
protected:
    string marca, modelo;
    int anio;
    double velocidadMaxima;

public:
    Vehiculo(string marca, string modelo, int anio, double velocidadMaxima) {
        this->marca = marca;
        this->modelo = modelo;
        this->anio = anio;
        this->velocidadMaxima = velocidadMaxima;
    }

    virtual void mostrarInfo() {
        cout << "Marca: " << marca
             << " | Modelo: " << modelo
             << " | Año: " << anio
             << " | Velocidad Max: " << velocidadMaxima << " km/h\n";
    }
};

class Auto : public Vehiculo {
private:
    int numeroPuertas;
    string tipoCombustible;

public:
    Auto(string marca, string modelo, int anio, double velMax,
         int puertas, string combustible)
        : Vehiculo(marca, modelo, anio, velMax) {
        numeroPuertas = puertas;
        tipoCombustible = combustible;
    }

    void mostrarInfo() override {
        cout << "--- AUTO ---\n";
        Vehiculo::mostrarInfo();
        cout << "Puertas: " << numeroPuertas
             << " | Combustible: " << tipoCombustible << "\n";
    }
};

class Motocicleta : public Vehiculo {
private:
    bool tieneAlaron;
    int cilindrada;

public:
    Motocicleta(string marca, string modelo, int anio, double velMax,
                bool alaron, int cilindrada)
        : Vehiculo(marca, modelo, anio, velMax) {
        this->tieneAlaron = alaron;
        this->cilindrada = cilindrada;
    }

    void mostrarInfo() override {
        cout << "--- MOTOCICLETA ---\n";
        Vehiculo::mostrarInfo();
        cout << "Alarón: " << (tieneAlaron ? "Sí" : "No")
             << " | Cilindrada: " << cilindrada << " cc\n";
    }
};

int main() {
    // AUTO
    Auto a("Ford", "Mustang", 2023, 220, 4, "Gasolina");

    // MOTO
    Motocicleta m("Harley-Davidson", "Sportster", 2023, 200, true, 1200);

    cout << "\nInformación del Auto:\n";
    a.mostrarInfo();

    cout << "\nInformación de la Motocicleta:\n";
    m.mostrarInfo();

    return 0;
}
