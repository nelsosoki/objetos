//ejercicio 2
#include <iostream>
#include <string>
using namespace std;

class Producto {
private:
    string codigo, nombre;
    double precio;
    int cantidad;

public:
    Producto(string c, string n, double p, int q) {
        setCodigo(c);
        setNombre(n);
        setPrecio(p);
        setCantidad(q);
    }

    void setCodigo(string c) { codigo = c; }
    void setNombre(string n) { nombre = n; }

    void setPrecio(double p) {
        if (p >= 0) precio = p;
        else { cout << "Precio inválido.\n"; precio = 0; }
    }

    void setCantidad(int q) {
        if (q >= 0) cantidad = q;
        else { cout << "Cantidad inválida.\n"; cantidad = 0; }
    }

    double calcularValorTotal() { return precio * cantidad; }

    void aplicarDescuento(double porc) {
        if (porc < 0 || porc > 100) { 
            cout << "Descuento inválido.\n"; 
            return; 
        }
        precio = precio * (1 - porc / 100.0);
    }

    void mostrarInfo() {
        cout << "Producto [" << codigo << "] " << nombre
             << " | Precio: $" << precio
             << " | Cantidad: " << cantidad
             << " | Total: $" << calcularValorTotal() << "\n";
    }
};

int main() {
    string codigo, nombre;
    double precio, descuento;
    int cantidad;

    cout << "Código: ";
    cin >> codigo;

    cout << "Nombre: ";
    cin >> nombre;

    cout << "Precio: ";
    cin >> precio;

    cout << "Cantidad: ";
    cin >> cantidad;

    Producto p(codigo, nombre, precio, cantidad);

    cout << "\n--- Datos iniciales ---\n";
    p.mostrarInfo();

    cout << "\nDescuento (%): ";
    cin >> descuento;

    p.aplicarDescuento(descuento);

    cout << "\n--- Final ---\n";
    p.mostrarInfo();

    return 0;
}
