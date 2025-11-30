//ejercicio 4
#include <iostream>
#include <string>
using namespace std;

class Empleado {
protected:
    string nombreCompleto;
    string numeroEmpleado;
    double salarioBase;

public:
    Empleado(string nombre, string numero, double salario)
        : nombreCompleto(nombre), numeroEmpleado(numero), salarioBase(salario) {}

    virtual double calcularSalarioTotal() = 0; // método abstracto

    virtual void mostrarInfo() {
        cout << "Empleado: " << nombreCompleto
             << " | Número: " << numeroEmpleado
             << " | Salario base: $" << salarioBase << "\n";
    }
};

// ===================== EMPLEADO TIEMPO COMPLETO =====================

class EmpleadoTiempoCompleto : public Empleado {
private:
    string beneficios;
    double bono;

public:
    EmpleadoTiempoCompleto(string nombre, string numero, double salario,
                           string beneficios, double bono)
        : Empleado(nombre, numero, salario), beneficios(beneficios), bono(bono) {}

    double calcularSalarioTotal() override {
        return salarioBase + bono;
    }

    void mostrarInfo() override {
        cout << "--- EMPLEADO TIEMPO COMPLETO ---\n";
        Empleado::mostrarInfo();
        cout << "Beneficios: " << beneficios
             << " | Bono: $" << bono
             << " | Salario total: $" << calcularSalarioTotal() << "\n";
    }
};

// ===================== EMPLEADO POR HORAS =====================

class EmpleadoPorHoras : public Empleado {
private:
    int horasTrabajadas;
    double tarifaPorHora;

public:
    EmpleadoPorHoras(string nombre, string numero, double salarioBase,
                     int horas, double tarifa)
        : Empleado(nombre, numero, salarioBase),
          horasTrabajadas(horas), tarifaPorHora(tarifa) {}

    double calcularSalarioTotal() override {
        return horasTrabajadas * tarifaPorHora;
    }

    void mostrarInfo() override {
        cout << "--- EMPLEADO POR HORAS ---\n";
        Empleado::mostrarInfo();
        cout << "Horas: " << horasTrabajadas
             << " | Tarifa: $" << tarifaPorHora
             << " | Salario total: $" << calcularSalarioTotal() << "\n";
    }
};

// ===================== MAIN =====================

int main() {
    EmpleadoTiempoCompleto emp1("Juan López", "001", 2000, "Seguro médico", 500);

    EmpleadoPorHoras emp2("María García", "002", 0, 40, 15);

    cout << "\nInformación del empleado 1:\n";
    emp1.mostrarInfo();

    cout << "\nInformación del empleado 2:\n";
    emp2.mostrarInfo();

    return 0;
}