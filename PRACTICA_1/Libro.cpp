#include <iostream>
#include <string>
using namespace std;

class Libro : public Publicacion{
    private:
    int numPaginas;
    string pasta;

    public:
    Libro(){}

    Libro(string titulo, string autor, double precio, int numPaginas, string pasta): Publicacion(titulo, autor, precio){
        this -> numPaginas = numPaginas;
        this -> pasta = pasta;
    }

    void setNumPaginas( int numPaginas);
    void setPasta(string pasta);

    int getNumPaginas();
    string getPasta();

    string mostrarInformacion();

};

void Libro::setNumPaginas(int numPaginas){
    this -> numPaginas = numPaginas;
}
void Libro::setPasta(string pasta){
    if (pasta == "Blanda" || pasta == "Dura" || pasta == "blanda" || pasta == "dura" ){
        this -> pasta = pasta;
    } else {
        cout<<"Error. Pasta no valida"<<endl;
    }
}

int Libro::getNumPaginas(){
    return this -> numPaginas;
}
string Libro::getPasta(){
    return this -> pasta;
}

string Libro::mostrarInformacion(){

    return "\n ----LIBRO----\n" + Publicacion::mostrarInformacion() + "\nNumero de paginas: " + to_string(getNumPaginas()) + "\nPasta: " + getPasta();
}
