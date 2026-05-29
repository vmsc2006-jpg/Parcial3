#include <iostream>
#include <string>
using namespace std;

class AudioLibro : public Publicacion{

    private:
    int minutos;
    string presentacion;

    public:
    AudioLibro(){}
    AudioLibro(string titulo, string autor, double precio, int minutos, string presentacion) : Publicacion(titulo, autor, precio){
        this -> minutos = minutos;
        this -> presentacion = presentacion;
    }

void setMinutos( int minutos);
void setPresentacion( string presentacion);

int getMinutos();
string getPresentacion();

string mostrarInformacion();
};

void AudioLibro::setMinutos(int minutos){
    this -> minutos = minutos;
}
void AudioLibro::setPresentacion(string presentacion){
    if (presentacion == "CD" || presentacion == "Podcast" || presentacion == "podcast" || presentacion == "cd"){
        this -> presentacion = presentacion;
    }else{
            cout <<"Error. Presentacion no valida"<<endl;
        }
    }
int AudioLibro::getMinutos(){
    return this -> minutos;
}  
string AudioLibro::getPresentacion(){
    return this -> presentacion;
}
string AudioLibro::mostrarInformacion(){
    return "\n----AUDIO LIBRO----\n" + Publicacion::mostrarInformacion() + "\nDuracion: " + to_string(getMinutos()) + " minutos" + "\nPresentacion: " + getPresentacion();
}
    