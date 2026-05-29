#include <iostream>
#include "Animal.cpp"
using namespace std;

class Perro : public Animal {
    public:
    void comer() override{
        cout<<"El perro come croquetas."<<endl;
    }
    void dormir() override{
        cout<<"El perro duerme en el suelo."<<endl;
    }
};


int main() {
    Perro perro;
    perro.comer();
    perro.dormir();
    return 0;
}