#include <iostream>
#include "Pago.cpp"
using namespace std;

class PagoCriptoMoneda : public Pago{
    public:
    void realizarPago(double monto) override{
        if(monto > 0){
            double comision = monto * 0.02;
            cout<<"Monto pagado: $"<<monto<<endl;
            cout<<"Pago realizado con Criptomoneda"<<endl;
            cout<<"Comision del 2%: $"<<comision<<endl;
        }else{
            cout<<"El monto a pagar es invalido para Criptomoneda"<<endl;
        }
    }
    string obtenerMetodoPago() override{
        return "Criptomoneda";
    }

};