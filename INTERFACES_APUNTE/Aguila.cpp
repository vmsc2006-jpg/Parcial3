#include <iostream>
#include "Volador.cpp"
using namespace std;

//clase aguila que implementa la interfaz de volar
class Aguila : public Volador{
    public: //obligada a implementar todos los metodos de la interfaz
    void despegar() override {
        cout<<"El aguila despliega sus alas."<<endl;
    }
    void aterrizar() override {
        cout<<"El aguila utiliza sus patas para aterrizar."<<endl;
    }
};

int main() {
    Aguila aguila;
    aguila.despegar();
    aguila.aterrizar();
    return 0; 
}