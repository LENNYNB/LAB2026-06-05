/*Ejercicio 9:
Crear una cola que pida el nombre del alumno, 2 notas y un mensaje de aprobado o desaprobado*/
#include <iostream>
#include <stdlib.h> //new
#include <conio.h>
#include <string.h> //strcpy
using namespace std;
//ESTRUCTURA ANIDADA
//Declaramos la estructura de los datos del estudiante
struct estudiante{
	
	char nombre[40];
	float C1;    // 20%
	float EP;    // 25%
	float C2;    // 20%
	float EF;    // 35%
	float promedio;
};
//Declaramos la estructura primaria de la cola
struct Nodo{
	struct estudiante entrada; //Estructura estudiante dentro de otra estructura entrada
	Nodo *sig;
}*ultimo=NULL,*cola=NULL,*primero = NULL; //DECLARAMOS LOS PUNTEROS DE LA ESTRUCTURA
void ingresar(); //prototipo para ingresar datos
void mostrar(); //prototipo para mostrar los datos
int main(){
	char opc;
	int op;
	do{
		cout<<"ALUMNOS UC"<<endl;
		cout<<"1.Ingresar datos de alumno UC"<<endl;
		cout<<"2.Mostrar datos de los alumnos"<<endl;
		cout<<"3.Salir"<<endl;
		
		cout<<"Elija una opcion"<<endl;
		cin>>op;
		switch(op){
			
			case 1:{
				ingresar();
				break;
			}
			case 2:{
				mostrar();
				break;
			}
			
			
		}
		system("cls");
	}while(op!=3);
	
	getch();
	return 0;
}
void ingresar(){
	char nombre[40]; //variable para poder usar el strcpy 
	float promedio; //variable para calcular el promedio del alumno
	
	cola = new Nodo();  //Crear un espacio de memoria para la cola
	cout<<"Ingrese el nombre del alumno"<<endl;
	fflush(stdin); //Limpiar el buffer 
	cin.getline(nombre,40,'\n'); //Para que nuestra variable pueda ingresar todo un nombre completo
	strcpy(cola->entrada.nombre,nombre);  //strcopy para copiar una cadena a otra
	cout<<"Ingrese C1 (20%): "<<endl;
	cin>>cola->entrada.C1;
	cout<<"Ingrese EP (25%): "<<endl;
	cin>>cola->entrada.EP;
	cout<<"Ingrese C2 (20%): "<<endl;
	cin>>cola->entrada.C2;
	cout<<"Ingrese EF (35%): "<<endl;
	cin>>cola->entrada.EF;
	cola->entrada.promedio=(cola->entrada.C1*0.20)+(cola->entrada.EP*0.25)+(cola->entrada.C2*0.20)+(cola->entrada.EF*0.35);
	
	
	
	if(ultimo!=NULL){ //En caso la cola no este vacia
		ultimo->sig=cola;
		cola->sig=NULL;
		ultimo = cola;
		cout<<"Datos del estudiante ingresados correctamente"<<endl;
	}
	else{ //En caso la cola este vacia y se ingrese su primer dato
		primero=ultimo=cola;
		cout<<"Datos del estudiante ingresados correctamente"<<endl;
	}
	
}
void mostrar(){ 
	if(ultimo==NULL){ //En caso ultimo sea igual a NULL podemos decir que la cola esta vacia
		cout<<"Cola vacia...."<<endl;
	}
	cola = primero;
	cout<<"Los datos de los alumnos son: "<<endl;
	
	while(cola!=NULL){ //En caso no este vacio usamos un while para poder visualizar todos los datos de la cola
		if(primero == ultimo){ //En caso solo tengamos 1 valor en la cola
			cout<<"Nombre: "<<cola->entrada.nombre<<endl;
			cout<<"C1  (20%): "<<cola->entrada.C1<<endl;
			cout<<"EP  (25%): "<<cola->entrada.EP<<endl;
			cout<<"C2  (20%): "<<cola->entrada.C2<<endl;
			cout<<"EF  (35%): "<<cola->entrada.EF<<endl;
			cout<<"Promedio: "<<cola->entrada.promedio<<endl;
			if(cola->entrada.promedio<11){
			cout<<"Alumno desaprobado!"<<endl;
			}
			else{
				cout<<"Alumno aprobado"<<endl;
			}
			cout<<"*********************************"<<endl;
			cola = NULL; //Igualamos cola a NULL para terminar el bucle
			getch();
		}
		else{ //En caso la cola tenga mas de un nodo
			cout<<"Nombre: "<<cola->entrada.nombre<<endl;
			cout<<"C1  (20%): "<<cola->entrada.C1<<endl;
			cout<<"EP  (25%): "<<cola->entrada.EP<<endl;
			cout<<"C2  (20%): "<<cola->entrada.C2<<endl;
			cout<<"EF  (35%): "<<cola->entrada.EF<<endl;
			cout<<"Promedio: "<<cola->entrada.promedio<<endl;
			if(cola->entrada.promedio<11){
			cout<<"Alumno desaprobado!"<<endl;
			}
			else{
				cout<<"Alumno aprobado"<<endl;
			}
			cout<<"**********************************"<<endl;
			
			cola = cola->sig; //Saltamos al siguiente nodo para seguir viendo los demas datos
			getch();
		}
	}
}
