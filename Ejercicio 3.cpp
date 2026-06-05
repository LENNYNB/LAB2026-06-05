//ADICIONAL: imprimir en la parte de abajo el primer y ultimo elemento
//La prueba se realiara con 10 valores
/*Ejercicio 2:
Hacer un programa donde el usuario decida el tama?o de la cola
e ingresar n numeros enteros por teclado luego mostrar todos
los elementos de la cola
NOTA USAR la funcion .pop para poder eliminar el primer elemento ingresa
y tener acceso al siguiente y sucesivamente para poder ver todos
los elementos de la cola*/
#include <iostream>
#include <conio.h>
#include <queue>
using namespace std;

queue<int> cola;

int main(){
    int n;
    int aux;
    int i = 1, j = 1;
    int primero, ultimo; // VARIABLES PARA GUARDAR EL PRIMER Y ULTIMO ELEMENTO

    cout << "Ingrese el numero de elementos de la cola" << endl;
    cin >> n;

    while(n > 0){
        cout << "Ingrese el elemento N? " << i << endl;
        cin >> aux;
        cola.push(aux);
        n--;
        i++;
    }

    // GUARDAR EL PRIMER ELEMENTO (front) Y EL ULTIMO (back) ANTES DE HACER POP
    primero = cola.front();
    ultimo = cola.back();

    cout << "********************" << endl;
    cout << "ELEMENTOS DE LA COLA" << endl;

    while(cola.size() > 0){
        cout << cola.front() << " -> " << j << " elemento en ingresar y el " << j << " en salir " << endl;
        cola.pop();
        j++;
    }

    cout << endl;
    cout << "Como podemos ver el primer elemento en ingresar fue el primero en salir!" << endl;

    // Primer y último elemento
    cout << "********************" << endl;
    cout << "PRIMER elemento ingresado: " << primero << endl;
    cout << "ULTIMO elemento ingresado: " << ultimo << endl;

    getch();
    return 0;
}
