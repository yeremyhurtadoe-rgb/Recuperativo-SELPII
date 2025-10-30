/* 2 */
#include <iostream>
using namespace std;

int main() {

char opciones;

float numero1, numero2=0;
char repetir;

do{
cout<<"Escrbia su numero 1 y su numero 2 (en ese orden):"<<endl;
cin>>numero1>>numero2;
cout<<"---ELIJA SU OPERACION---"<<endl;
cout<<endl<<"SUMA(s)---RESTA(r)\n"<<"DIVIDIR(d)---MULTIPLICAR(m)"<<endl;
cin>>opciones;

switch (opciones){

case 's':
cout<<endl<<"Su operacion eligida es suma: "<<endl;
//float sumar=(numero1)+(numero2);
cout<<endl<<"El valor de su suma es: "<<numero1+numero2<<endl;
break;

case 'r':
cout<<endl<<"Su operacion eligida es resta: "<<endl;
//float restar=(numero1)-(numero2);
cout<<endl<<"El valor de su resta es: "<<numero1-numero2<<endl;
break;

case 'd':
if(numero2==0){cout<<"Su divisor no puede ser 0. "<<endl; 
 break;
}
cout<<endl<<"Su operacion eligida es division: "<<endl;
//float dividir=(numero1)/(numero2);
cout<<endl<<"El valor de su division es: "<<numero1/numero2<<endl;
break;

case 'm':
cout<<endl<<"Su operacion eligida es multiplicacion: "<<endl;
//float multiplicar=(numero1)*(numero2);
cout<<endl<<"El valor de su multiplicaon es: "<<numero1*numero2<<endl;
break;
}

cout<<endl<<"Quieres repeitr el menu? (S,s)=si cuaquier otra letra=no"<<endl;
cin>>repetir;

}while(repetir=='s'|| repetir=='S');

return 0;

    
}
