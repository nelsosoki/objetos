//ejercicio 5
#include <iostream>
#include <string>
using namespace std;
//ejercicio 5
class Animal {
protected:
    string nombre;
    int edad;
    double peso;

public:
    Animal(string nombre, int edad, double peso)
        : nombre(nombre), edad(edad), peso(peso) {}

    virtual void mostrarInfo() {
        cout << "Nombre: " << nombre
             << " | Edad: " << edad
             << " | Peso: " << peso << " kg\n";
    }

    virtual void hacerSonido() {
        cout << "(Sonido genérico de animal)\n";
    }
};

class Mamifero : public Animal {
protected:
    bool tieneCola;

public:
    Mamifero(string nombre, int edad, double peso, bool cola)
        : Animal(nombre, edad, peso), tieneCola(cola) {}

    void mostrarInfo() override {
        Animal::mostrarInfo();
        cout << "Clase: Mamífero | Tiene cola: " << (tieneCola ? "Sí" : "No") << "\n";
    }
};

class Ave : public Animal {
protected:
    double envergadura;

public:
    Ave(string nombre, int edad, double peso, double envergadura)
        : Animal(nombre, edad, peso), envergadura(envergadura) {}

    void mostrarInfo() override {
        Animal::mostrarInfo();
        cout << "Clase: Ave | Envergadura: " << envergadura << " m\n";
    }
};

class Perro : public Mamifero {
public:
    Perro(string nombre, int edad, double peso, bool cola)
        : Mamifero(nombre, edad, peso, cola) {}

    void hacerSonido() override {
        cout << nombre << " dice: Guau!\n";
    }
};

class Gato : public Mamifero {
public:
    Gato(string nombre, int edad, double peso, bool cola)
        : Mamifero(nombre, edad, peso, cola) {}

    void hacerSonido() override {
        cout << nombre << " dice: Miau!\n";
    }
};

class Loro : public Ave {
public:
    Loro(string nombre, int edad, double peso, double envergadura)
        : Ave(nombre, edad, peso, envergadura) {}

    void hacerSonido() override {
        cout << nombre << " dice: Hola! (imitacion)\n";
    }
};

class Aguila : public Ave {
public:
    Aguila(string nombre, int edad, double peso, double envergadura)
        : Ave(nombre, edad, peso, envergadura) {}

    void hacerSonido() override {
        cout << nombre << " emite un chillido agudo.\n";
    }
};

int main() {
    Perro perro("Rex", 5, 25, true);
    Gato gato("Whiskers", 3, 4.5, false);
    Loro loro("Tweety", 2, 0.5, 0.3);
    Aguila aguila("Aquila", 4, 6.2, 2.1);

    cout << "--- PERRO ---\n";
    perro.mostrarInfo();
    perro.hacerSonido();

    cout << "\n--- GATO ---\n";
    gato.mostrarInfo();
    gato.hacerSonido();

    cout << "\n--- LORO ---\n";
    loro.mostrarInfo();
    loro.hacerSonido();

    cout << "\n--- AGUILA ---\n";
    aguila.mostrarInfo();
    aguila.hacerSonido();

    return 0;
}