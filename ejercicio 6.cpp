//ejercicio 6
#include <iostream>
#include <string>
using namespace std;

class Cuenta{
protected:
    string nc,prop;
    double saldo;
public:
    Cuenta(string a,string b,double c){
        nc=a;
        prop=b;
        saldo=(c<0?0:c);
    }
    virtual void mostrar(){
        cout<<"Cuenta: "<<nc<<" | Prop: "<<prop<<" | Saldo: $"<<saldo<<"\n";
    }
    virtual void deps(double m){
        if(m>0) saldo+=m;
    }
    virtual bool ret(double m){
        if(m<=0) return false;
        if(saldo>=m){
            saldo-=m;
            return true;
        }
        return false;
    }
};

class Ahorro:public Cuenta{
    double t;
public:
    Ahorro(string a,string b,double c,double tt):Cuenta(a,b,c){
        t=tt;
    }
    void interes(){ saldo+=saldo*t; }
    void mostrar() override{
        Cuenta::mostrar();
        cout<<"Tipo: Ahorro | Tasa: "<<t*100<<"%\n";
    }
};

class Corriente:public Cuenta{
    double lim;
public:
    Corriente(string a,string b,double c,double l):Cuenta(a,b,c){
        lim=l;
    }
    bool ret(double m) override{
        if(m<=0) return false;
        if(saldo+lim>=m){
            saldo-=m;
            return true;
        }
        return false;
    }
    void mostrar() override{
        Cuenta::mostrar();
        cout<<"Tipo: Corriente | Limite: $"<<lim<<"\n";
    }
};

int main(){
    string n1="123";
    string p1="Carlos";
    string n2="456";
    string p2="Ana";

    Ahorro ah(n1,p1,5000,0.02);
    Corriente cc(n2,p2,2000,1000);

    cout<<"--- AHORRO ---\n";
    ah.mostrar();
    ah.deps(1000);
    ah.interes();
    ah.mostrar();

    cout<<"\n--- CORRIENTE ---\n";
    cc.mostrar();
    cc.ret(2500);
    cc.mostrar();

    return 0;
}