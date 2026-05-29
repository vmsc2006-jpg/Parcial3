#include <iostream>
#include <string>
#include "DispositivoElectronico.cpp"
using namespace std;

class Laptop : public DispositivoElectronico{
    private:
    string modelo;
    bool encendido;

    public:
    Laptop(string modelo){
        this->modelo = modelo;
    }

    void setModelo(string modelo){
        this->modelo = modelo;
    }
    void setEncendido(bool encendido){
        this-> encendido = encendido;
    }

    string getModelo(){
        return this -> modelo;
    }
    bool getEncendido(){
        return this -> encendido;
    }

    void encender() override{
        encendido = true;
        cout<<"La laptop se ha encendido"<<endl;
    }
    void apagar() override{
        encendido = false;
        cout<<"La laptop se ha apagado"<<endl;
    }

    void mostrarEstado() override{
        cout<<"Modelo: "<<modelo<<endl;

        if(encendido){
            cout<<"Estado: Encendida"<<endl;
        }else{
            cout<<"Estado: Apagada"<<endl;
        }
    }
};