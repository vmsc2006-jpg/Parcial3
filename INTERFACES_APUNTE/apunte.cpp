/*Interfaces en orientacion a objetos
-Que es? Es una clase quie define metodos sin codigo para que la clase que
 implemte la inteerfaz este obligada a generar el codigo de cada metodo.
 La intefraz no contiene logica, solo declaraciones (abstract)
 Ejemplo:
 class Animal{
 virtual void hacerSonido()=0;
}
 -----Interfaces:
 -Solo metodos abstractos
 -Multiples implementaciones (definir codigo)
 -----Clases abstractas:
 -Pueden tener metodos concretos
 _herencia simple

Aunque no sean de la misma naturaleza se puede implementar, y esta obligada a definir los metodods abstractos
Por ejemplo:

class Volar{
virtual void despegar()=0;
virtual void aterrizar()=0;
}

Aguila : public Volar{              Avion : public Volar{
                                      
void despegar(){                     void despegar(){
cout<<"Abre las alas";               cout<<"Enciende motores"
}                                    }
void aterrizar(){                    void aterrizar(){
cout<<"Cierra las alas";             cout<<"Atilizar pista de aterrizaje";
}                                     }
}                                    }
 */

 