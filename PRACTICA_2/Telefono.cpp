#include <iostream>
#include <string>
#include "DispositivoElectronico.cpp"

using namespace std;

class Telefono : public DispositivoElectronico{

    private:
    string marca;
    bool encendido;

    public:

    Telefono(string marca){
        this->marca = marca;
    }

    void setMarca(string marca){
        this->marca = marca;
    }

    void setEncendido(bool encendido){
        this->encendido = encendido;
    }

     string getMarca(){
        return this->marca;
    }

    bool getEncendido(){
        return this->encendido;
    }

    void encender() override{
        encendido = true;
        cout<<"El telefono se ha encendido"<<endl;
    }

    void apagar() override{
        encendido = false;
        cout<<"El telefono se ha apagado"<<endl;
    }

    void mostrarEstado() override{

        cout<<"Marca: "<<marca<<endl;

        if(encendido){
            cout<<"Estado: Encendido"<<endl;
        }else{
            cout<<"Estado: Apagado"<<endl;
        }
    }

};