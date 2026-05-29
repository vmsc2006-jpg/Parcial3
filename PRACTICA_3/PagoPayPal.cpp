#include <iostream>
#include "Pago.cpp"
using namespace std;

class PagoPayPal : public Pago{
    void realizarPago(double monto) override{
        if(monto > 0){
            cout<<"Monto pagado: $"<<monto<<endl;
            cout<<"El pago se esta redireccionando a la plataforma de PayPal.com"<<endl;
        } else{
            cout<<"El monto a pagar es invalido para la plataforma PayPal"<<endl;
        }
    }
    string obtenerMetodoPago() override{
        return "PayPal";
    }
};