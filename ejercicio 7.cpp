//ejercicio 7
#include <iostream>
#include <string>
using namespace std;

class Estudiante{
public:
    string nombre;
    int edad;
    string carrera;

    Estudiante(string n,int e,string c){
        nombre=n; edad=e; carrera=c;
    }

    void mostrar(){
        cout<<"   Est: "<<nombre<<" | Edad: "<<edad<<" | Carrera: "<<carrera<<"\n";
    }
};

class Facultad{
public:
    string nombre;
    Estudiante est1;
    Estudiante est2;

    Facultad(string n,Estudiante a,Estudiante b)
        :nombre(n),est1(a),est2(b){}

    void mostrar(){
        cout<<" Facultad: "<<nombre<<"\n";
        est1.mostrar();
        est2.mostrar();
    }
};

class Universidad{
public:
    string nombre;
    Facultad f1;
    Facultad f2;

    Universidad(string n,Facultad a,Facultad b)
        :nombre(n),f1(a),f2(b){}

    void mostrar(){
        cout<<"=== UNIVERSIDAD: "<<nombre<<" ===\n";
        f1.mostrar();
        cout<<"\n";
        f2.mostrar();
    }
};

int main(){
    string u="UniCentral";
    string fA="Ingenieria";
    string fB="Artes";

    Estudiante e1("Laura",20,"Ing. Sistemas");
    Estudiante e2("Carlos",22,"Ing. Industrial");

    Estudiante e3("Maria",19,"Diseño");
    Estudiante e4("Jose",21,"Musica");

    Facultad A(fA,e1,e2);
    Facultad B(fB,e3,e4);

    Universidad U(u,A,B);

    U.mostrar();

    return 0;
}
