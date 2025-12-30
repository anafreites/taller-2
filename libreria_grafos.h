//estructuras de datos
struct Nodo_Arista{
    int destino;
    int peso;
    Nodo_Arista* next;
};

struct Nodo_Vertice{
    int value;
    int peso;
    Nodo_Vertice* next;
    Nodo_Arista* down;
};

