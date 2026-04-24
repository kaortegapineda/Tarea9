#include <iostream>
using namespace std;

	//Estrcutura Básica de un Arbol Binario
	struct Nodo{
		int dato;
		Nodo* izquierdo;
		Nodo* derecho;	
	};
	
	//Crear Nodo
	Nodo* crear(int valor){
		Nodo* nuevo = new Nodo();
		
		nuevo->dato = valor;
		nuevo->izquierdo = 0;
		nuevo->derecho = 0;
		
		return nuevo;
	}

	//Inserción de Nodo
	Nodo* insertar(Nodo* raiz, int valor){
		if(raiz == 0){
			return crear(valor);
		}
		
		//Funciones con Recursividad
		if(valor < raiz->dato){
			raiz->izquierdo = insertar(raiz->izquierdo, valor);
		}else{
			raiz->derecho = insertar(raiz->derecho, valor);
		}
		
		return raiz;
	}
	
	//Recorrido InOrden
	//izquierda->Raiz->Derecha
	void inOrden(Nodo* raiz){
		if(raiz != 0){
			inOrden(raiz->izquierdo);
			cout<<raiz->dato<<" ";
			inOrden(raiz->derecho);	
		}
	}
	
	//Recorrido PreOrden
	//Raiz->Izquierda->Derecha
	void preOrden(Nodo* raiz){
		if(raiz != 0){
			cout<<raiz->dato<<" ";
			preOrden(raiz->izquierdo);
			preOrden(raiz->derecho);
		}
	}
	
	//Recorrdio PostOrden
	void postOrden(Nodo* raiz){
		if(raiz!= 0){
			postOrden(raiz->izquierdo);
			postOrden(raiz->derecho);
			cout<<raiz->dato<<" ";
		}
	}
	
int main(){
	
	/*
	Conceptos Básicos:
		- Nodo: Elemento que contien und ato
		- Raiz(Boot): Primer Nodo del Arbol
		- Padre: Nodo que tiene hijos
		- Hijo: Nodo que depende de Padre
		- Hoja: Nodo sin hijos
		- Nivel: Profundidad del Nodo
		- Altura: Nivel maximo del arbol
		- Subarbol: Arbol dentro de otro
	
	Comparación entre un Lista Enlazada y un Arbol
		- Listas Enlazadas
			- 1 Puntero
			- Lineal
			- Un Camino
		- Arbol
			- 2 o Mas Puntero
			- Jerárquico
			- Multiples Caminos
			
	Arbol Binario: Un arbol binario es aquel donde se tiene
		- Maximo 2 hijos: Izquierdo y Derecho
	
	*/
	Nodo* raiz = 0;
	int op = 0, valor = 0;
	
	while(op != 6){
		cout<<"---MENU---"<<endl;
		cout<<"1. Insertar"<<endl;
		cout<<"2. Mostrar InOrden"<<endl;
		cout<<"3. Mostrar PreOrden"<<endl;
		cout<<"4. Mostrar PostOrden"<<endl;
		cout<<"5. Mostrar Todos los Recorridos"<<endl;
		cout<<"6. Salir/Cerrar"<<endl;
		cout<<"\nSelecciona una opcion: ";
		cin>>op;
		
		switch(op){
			case 1:
				cout<<"\nSistema para Insertar Datos"<<endl;
				for(int i = 1; i <= 6; i++){
					cout<<"Ingrese un valor:";
					cin>>valor;
					
					//Revisar Insertar
					raiz = insertar(raiz, valor);
				}
				cout<<endl;
				
				break;
			case 2:
				cout<<"\nSistema para Mostrar InOrden"<<endl;
				inOrden(raiz);
				
				break;
			case 3:
				cout<<"\nSistema para Mostrar PreOrden"<<endl;
				preOrden(raiz);
				cout<<""<<endl;
				
				break;
			case 4:
				cout<<"\nSistema para Mostrar PostOrden"<<endl;
				postOrden(raiz);
				cout<<""<<endl;
				
				break;
			case 5:
				cout<<"\nSistema para Mostrar todos los Recorridos"<<endl;
				cout<<"InOrden"<<endl;
				inOrden(raiz);
				cout<<"PreOrden"<<endl;
				preOrden(raiz);
				cout<<"PostOrden"<<endl;
				postOrden(raiz);
				cout<<""<<endl;
				
				break;
			case 6:
				cout<<"\nSaliendo/Cerrando el Sistema..."<<endl;
				
				break;
			default:
				cout<<"\nOpción NO Valida...\nIntente nuevamente"<<endl;
		}//Fin Switch
	}//Fin While
	
	return 0;
}
