#include <iostream>
#include "Volador.cpp"
#include "Animal.cpp"
using namespace std;

class Murcielago : public Volador, public Animal {
    public:
    void despegar() override {
        cout<<"El murcielago despliega alas"<<endl;
    }
    void aterrizar() override {
        cout<<"El murcielago utiliza sus patas"<<endl;
    }
    void comer() override {
        cout<<"El murcielago come"<<endl;
    }
    void dormir() override {
        cout<<"el mucuelago cduemr"<<endl;
    }
};

int main() {
    Murcielago mur;
    mur.despegar();
    mur.aterrizar();
    mur.comer();
    mur.dormir();
    return 0;
}