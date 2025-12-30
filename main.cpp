#include <iostream>
#include "libreria_grafos.h"
using namespace std;

int main() {
    int opt = -1;
    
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