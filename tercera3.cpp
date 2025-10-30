/*3era*/
#include <iostream>
using namespace std;
#include <cstdlib>
#include <ctime>
int main(){
    int eleccion;
    int cuenta=0;
    int numero=0;
    do{
        cout<<"deseas jugar?"<<endl;
        cout<<"1.Si"<<endl;
        cout<<"0.No"<<endl;
        cin>>eleccion;
        switch (eleccion){
            case 1:
            srand(time(NULL));
            int min = 1;
            int max = 50;
            int numero_aleatorio = min + rand() % (max - min + 1);
            for(int i=1;i<=5;i++){
                cout<<"Adivina adivinador que numero estoy pensando?"<<endl;
                cin>>numero;
                if(numero<numero_aleatorio){
                cout<<"el numero que estoy pensando es mayor a: "<<numero<<endl;
                } else if(numero>numero_aleatorio){
                cout<<"el numero que estoy pensando es menor a: "<<numero<<endl;
                } else if(numero=numero_aleatorio){
                cuenta++;
                break;
                }
            }
            if(cuenta==0){
                cout<<"QUE LASTIMA, el numero era: "<<numero_aleatorio<<endl;
                } else if(cuenta==1){
                cout<<"FELICIDADES POR ADIVINAR, el numero era "<<numero<<endl;
                }
            break;
        }
    } while (eleccion>0);
    return 0;
}
