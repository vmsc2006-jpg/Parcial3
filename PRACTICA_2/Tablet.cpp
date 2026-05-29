#include <iostream>
#include <string>
#include "DispositivoElectronico.cpp"
using namespace std;

class Tablet : public DispositivoElectronico{
    private:
    double pulgadas;
    bool encendido;

    public:
    Tablet(double pulgadas){
        this->pulgadas = pulgadas;
    }

    void setPulgadas(double pulgadas){
        this->pulgadas = pulgadas;
    }
    void setEncendido(bool encendido){
        this->encendido = encendido;
    }

    double getPulgadas(){
        return this-> pulgadas;
    }
    bool getEncendido(){
        return this -> encendido;
    }


    void encender() override{
        encendido = true;
        cout<<"La tablet se ha encendido"<<endl;
    }
    void apagar() override{
        encendido = false;
        cout<<"La tablet se ha apagado"<<endl;
    }
    void mostrarEstado() override{
        cout<<"Pulgadas: "<<pulgadas<<endl;

        if(encendido){
            cout<<"Estado: Encendida"<<endl;
        }else{
            cout<<"Estado: Apagada"<<endl;
        }
    }
};