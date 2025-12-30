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

//funciones
bool existeVertice(Nodo_Vertice* p, int value) {
    while (p) {
        if (p->value == value) return true;
        p = p->next;
    }
    return false;
}

Nodo_Vertice* crearVertice(Nodo_Vertice **p, int value) {
    Nodo_Vertice *nuevoVertice = new Nodo_Vertice;
    if (!nuevoVertice) return NULL;
    if (!existeVertice(*p, value)) {
        nuevoVertice->value = value;
        nuevoVertice->next = *p;
        nuevoVertice->down = NULL;
        *p = nuevoVertice;
        return nuevoVertice;
    }
    delete nuevoVertice;
    return NULL;
}

Nodo_Vertice *buscarVertice(Nodo_Vertice *p, int value) {
    while (p) {
        if (p->value == value) return p;
        p = p->next;
    }
    return NULL;
}

void insertarArista(Nodo_Vertice *vertice, int destino, int peso) {
    Nodo_Arista *arista = new Nodo_Arista;
    arista->destino = destino;
    arista->peso = peso;
    arista->next = vertice->down;
    vertice->down = arista;
}

void crearArista(Nodo_Vertice **p, int origen, int destino, int peso){
    Nodo_Vertice *nodoOrigen  = buscarVertice(*p, origen);
    if (!nodoOrigen) nodoOrigen = crearVertice(p, origen);
    Nodo_Vertice *nodoDestino = buscarVertice(*p, destino);
    if (!nodoDestino) nodoDestino = crearVertice(p, destino);
    insertarArista(nodoOrigen, destino, peso);
    insertarArista(nodoDestino, origen,  peso);
}