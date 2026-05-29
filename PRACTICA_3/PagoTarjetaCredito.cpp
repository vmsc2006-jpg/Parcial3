#include <iostream>
#include "Pago.cpp"
using namespace std;

class PagoTarjetaCredito : public Pago{
    public:
    void realizarPago(double monto) override{
        if(monto > 0){
            cout<<"Monto pagado: $"<<monto<<endl;
            cout<<"El pago se realizo con tarjeta de credito"<<endl;
        } else {
            cout<<"El monto a pagar es invalido"<<endl;
        }
    }
    string obtenerMetodoPago() override{
        return "Tarjeta de credito";
    }

};