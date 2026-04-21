#include <iostream>
using namespace std;
int main (void){

    float tempe;
    cout <<"BIENVENIDO A AL MEDIDOR DE TEMPERATURA"<<endl;
    cout << "Ingresa la temperatura en la que te encuentras" <<endl;

    cin >> tempe;

    if (tempe <= -1 && tempe <= 0)
    {
        cout <<"La temperatura que has escrito se define como MUY FRIA"<<endl;
    }
    else if(tempe >= 0 && tempe <= 10){
        cout <<"La temperatura que has escrito se define como FRIA"<<endl;
    }
    else if (tempe >= 10.1 && tempe <= 20){
        cout <<"La temperatura que has escrito se define como TEMPLADO"<<endl;
    }
    else if (tempe >= 20.1 && tempe <= 25 ){
        cout <<"La temperatura que has escrito se define como CALIDO"<<endl;
    }
    else if (tempe >= 25)
    {
        cout << "La temperatura que has escrito se define como MUY CALIDO"<<endl;
    }
    
    else{

        cout << "El numero que me has dado es muy ambiguo. Por favor, si tu numero es decimal con cero primero. Omitelo, sino Escribe otro numero"<<endl;
    }

    cout << "MUCHAS GRACIAS, HECHO POR ABIMAEL JIMENEZ"<<endl;
    
    


    return 0;
}