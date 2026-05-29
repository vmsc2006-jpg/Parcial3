
#include <iostream>
#include <string>
using namespace std;

class Publicacion{
    
    private:
    string titulo;
    string autor;
    double precio;
    
    public:
    Publicacion(){}
    Publicacion(string titulo, string autor, double precio){
        this -> titulo = titulo;
        this -> autor = autor;
        this -> precio = precio;
    }
    void setTitulo(string titulo);
    void setAutor(string autor);
    void setPrecio(double precio);

    string getTitulo();
    string getAutor();
    double getPrecio();

    virtual string mostrarInformacion();
};

void Publicacion::setTitulo(string titulo){
    this -> titulo = titulo;
}
void Publicacion::setAutor(string autor){
    this -> autor = autor;
}
void Publicacion::setPrecio(double precio){
    this -> precio = precio;
}

string Publicacion::getTitulo(){
    return this -> titulo;
}
string Publicacion::getAutor(){
    return this -> autor;
}
double Publicacion::getPrecio(){
    return this -> precio;
}
string Publicacion::mostrarInformacion(){
    return "Titulo:" + getTitulo() + "\nAutor: " + getAutor() + "\nPrecio: $ " + to_string(getPrecio());
}