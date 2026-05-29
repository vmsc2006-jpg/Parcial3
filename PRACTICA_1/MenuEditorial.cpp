#include <iostream>
#include <string>
using namespace std;

class MenuEditorial{

    private:
    Libro objLibro;
    AudioLibro objAudio;
    Publicacion *objPublicacion = nullptr;

    public:
    void menuPrincipal();
};

void MenuEditorial::menuPrincipal(){
    int opcion = 0;

    do{
        cout<<"--------MENU VENTAS--------"<<endl;
        cout<<"1. Registrar un libro"<<endl;
        cout<<"2. Registrar un Audio Libro"<<endl;
        cout<<"3. Realizar una venta"<<endl;
        cout<<"4. Mostrar informacion de publicaciones"<<endl;
        cout<<"5. Salir del sistema"<<endl;

        cout<<"Elige una opcion: ";
        cin>>opcion;

        if(cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
            cout<<"Entrada invalida"<<endl;
            continue;
        }

        switch(opcion) {

        case 1: {

            string titulo, autor, pasta;
            double precio;
            int paginas;

            cin.ignore();

            cout<<"Titulo: "<<endl;
            getline(cin, titulo);

            cout<<"Autor: "<<endl;
            getline(cin, autor);

            cout<<"Precio: "<<endl;
            cin>>precio;

            cout<<"Numero de paginas: "<<endl;
            cin>>paginas;

            cin.ignore();

            cout<<"Pasta (Blanda o Dura): "<<endl;
            getline(cin, pasta);

            objLibro.setTitulo(titulo);
            objLibro.setAutor(autor);
            objLibro.setPrecio(precio);
            objLibro.setNumPaginas(paginas);
            objLibro.setPasta(pasta);
        }
        break;

        case 2: {

            string titulo, autor, presentacion;
            double precio;
            int minutos;

            cin.ignore();

            cout<<"Titulo: "<<endl;
            getline(cin, titulo);

            cout<<"Autor: "<<endl;
            getline(cin, autor);

            cout<<"Precio: "<<endl;
            cin>>precio;

            cout<<"Minutos de duracion: "<<endl;
            cin>>minutos;

            cin.ignore();

            cout<<"Presentacion (CD o Podcast): "<<endl;
            getline(cin, presentacion);

            objAudio.setTitulo(titulo);
            objAudio.setAutor(autor);
            objAudio.setPrecio(precio);
            objAudio.setMinutos(minutos);
            objAudio.setPresentacion(presentacion);
        }
        break;

        case 3: {

            int tipo;
            int cantidad;
            double total;

            cout<<"\n¿Que desea comprar?"<<endl;
            cout<<"1. Libro"<<endl;
            cout<<"2. AudioLibro"<<endl;
            cin>>tipo;

            if(tipo == 1 ){
                objPublicacion = &objLibro;
            }
            else if(tipo == 2){
                objPublicacion = &objAudio;
            }
            else{
                cout<<"Opcion invalida"<<endl;
                break;
            }

            cout<<"Cantidad a comprar: ";
            cin>>cantidad;

            cout<<endl;
            cout<<objPublicacion->mostrarInformacion()<<endl;

            total = objPublicacion->getPrecio() * cantidad;

            cout<<"\nTotal a pagar: $"<<total<<endl;
        }
        break;

        case 4: {

            cout<<objLibro.mostrarInformacion()<<endl;
            cout<<objAudio.mostrarInformacion()<<endl;
        }
        break;

        case 5:
            cout << "Saliendo..." << endl;
        break;

        default:
            cout<<"Opcion invalida"<<endl;
        }

    } while(opcion != 5);

    cout << "Programa terminado" << endl;
}