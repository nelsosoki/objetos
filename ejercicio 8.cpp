//ejercicio 8
#include <iostream>
#include <string>
using namespace std;

class Videojuego{
protected:
    string titulo;
    string plataforma;
public:
    Videojuego(string t,string p){
        titulo=t;
        plataforma=p;
    }
    virtual void mostrar(){
        cout<<"Juego: "<<titulo<<" | Plataforma: "<<plataforma<<"\n";
    }
};

class Aventura:public Videojuego{
    int duracion;
public:
    Aventura(string t,string p,int d):Videojuego(t,p){
        duracion=d;
    }
    void mostrar() override{
        Videojuego::mostrar();
        cout<<" Genero: Aventura | Duracion: "<<duracion<<" horas\n";
    }
};

class Deportes:public Videojuego{
    string deporte;
public:
    Deportes(string t,string p,string d):Videojuego(t,p){
        deporte=d;
    }
    void mostrar() override{
        Videojuego::mostrar();
        cout<<" Genero: Deportes | Tipo: "<<deporte<<"\n";
    }
};

int main(){
    string t1="Legend Quest";
    string p1="PC";

    string t2="Futbol Max";
    string p2="Xbox";

    Aventura v1(t1,p1,15);
    Deportes v2(t2,p2,"Futbol");

    cout<<"--- VIDEOJUEGO 1 ---\n";
    v1.mostrar();

    cout<<"\n--- VIDEOJUEGO 2 ---\n";
    v2.mostrar();

    return 0;
}
