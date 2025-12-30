#include <iostream>
#include <fstream>
#include "libreria_grafos.h"
using namespace std;

Nodo_Vertice *leerArchivo() {
    ifstream arch("grafo.txt");
    Nodo_Vertice *cabeza = NULL;
    int origen, destino, peso;
    while (arch >> origen >> destino >> peso) crearArista(&cabeza, origen, destino, peso);
    cout << "\n\tArchivo leído correctamente :-).\n";
    return cabeza;
}

void printListadeAdyacencia(Nodo_Vertice* cabeza) {
    Nodo_Vertice* actualNodo = cabeza; 
    cout << "\n--- LISTA DE ADYACENCIA DEL GRAFO ---\n" << endl;

    while (actualNodo != NULL) {
        cout << "Nodo " << actualNodo->value << " -> "; 

        Nodo_Arista* actualArista = actualNodo->down; 
        while (actualArista != NULL) { 
            cout << " ( " << actualArista->destino << " , peso: " << actualArista->peso << " ) ";
            actualArista = actualArista->next; 
        }
        cout << endl;
        actualNodo = actualNodo->next; 
    }
}

int main() {
    int opt = -1, nodoDijkstra = 0;
    Nodo_Vertice *grafo = leerArchivo();
    
    while(opt != 0){
        cout << "\n\n\t\tTALLER 2: GRAFOS" << endl;
        cout << "\tElaborado por Eliezer Arias y Anabella Freites." << endl;
        cout << "\n\t\t--- MENU DE OPCIONES: ---" << endl;
        cout << "\t1. Imprimir la lista de adyacencia del grafo" << endl;
        cout << "\t2. Ejecutar algoritmo de Prim." << endl;
        cout << "\t3. Ejecutar algoritmo de Dijkstra." << endl;
        cout << "\t4. Ejecutar algoritmo voraz de coloracion." << endl;
        cout << "\t0. Salir." << endl;
        cout << "\tIngrese una opcion: ";
        cin >> opt;

        switch (opt){
            case 1: {
                printListadeAdyacencia(grafo);
                break;
            }
            case 2: {
                
                break;
            }
            case 3: {
                
                break;
            }
            case 4: {
                
                break;
            }
            case 0: {
                cout << "\n\t\t--- GRACIAS POR USAR ---\n\tCerrando el programa..." << endl;
                break;
            }
            default: {
                cout << "\n\t\t--- ERROR: OPCION NO VALIDA ---\n\tIntente de nuevo..." << endl;
                break;
            }
        }
    }
    return 0;
}