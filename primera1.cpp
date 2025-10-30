/*1era*/
#include <iostream>
using namespace std;
int main() {
    float saldo=500;
    int eleccion=0;
    float retiro=0;
    float deposito=0;
    do{
    cout<<"bienvenido al simulador de cajero 2000"<<endl;
    cout<<"que desea hacer"<<endl;
    cout<<"1.Ver saldo actual"<<endl;
    cout<<"2.retirar monto"<<endl;
    cout<<"3.Depositar monto"<<endl;
    cout<<"0.Salir"<<endl;
    cin>>eleccion;
    switch (eleccion){
        case 1:
        cout<<"su aldo actual es de: "<<saldo<<endl;
        break;
        case 2:
        cout<<"cuanto desea retirar: "<<endl;
        cin>>retiro;
        if (retiro<0){
            cout<<"ERROR.no puede ser un numero negativo"<<endl;
        } else if (retiro>saldo){
            cout<<"ERROR.saldo insuficiente."<<endl;
        } else if (retiro<=saldo){
            cout<<"el retiro de: "<<retiro<<" fue exitoso"<<endl;
            saldo=saldo-retiro;
        }
        break;
        case 3:
        cout<<"cuanto desea depositar: "<<endl;
        cin>>deposito;
        if (deposito<0){
            cout<<"ERROR.no puede ser un numero negativo"<<endl;
        } else if (deposito>=0){
        saldo=saldo+deposito;
        cout<<"el deposito de: "<<deposito<<" fue exitoso"<<endl;
        }
        break;
    }
    } while (eleccion>0);
    return 0;
}
