#include <iostream>
#include <clocale>
#include <stdlib.h>
#include <iomanip>

using namespace std;

int* cola = NULL;
int tamano;
int head = 0;
int tail = 0;
int contador = 0;
int ultimo;
bool haycola = false;

void CREARCOLA();
void ENQUEUE();
void DEQUEUE();
void PEEK();
void DESPLEGAR();

int main()
{
    setlocale(LC_ALL, "");
    int opcion;

    do {
        cout << "\n\n=============================" << endl;
        cout << "             MENU            " << endl;
        cout << "=============================" << endl;
        cout << "1 - Crear cola" << endl;
        cout << "2 - Agregar un elemento en la cola (Enqueue)" << endl;
        cout << "3 - Sacar un elemento de la cola (Dequeue)" << endl;
        cout << "4 - Obtener el valor al frente de la cola (Peek)" << endl;
        cout << "5 - Desplegar elementos en la cola" << endl;
        cout << "6 - Salir" << endl;
        cout << "-----------------------------------------------" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
        case 1:
            CREARCOLA();
            break;
        case 2:
            ENQUEUE();
            break;
        case 3:
            DEQUEUE();
            break;
        case 4:
            PEEK();
            break;
        case 5:
            DESPLEGAR();
            break;
        case 6:
            cout << "\n\nSaliendo del programa...." << endl;
            break;
        }
    } while (opcion != 6);

    if (cola != NULL) delete[] cola;
    return 0;
}

//////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////FUNCIONES///////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////
void CREARCOLA() {
    int opcion1;
    if (haycola) {
        do {
            cout << "Ya existe una cola. ¿Desea crear una nueva? \n[SI: 1/NO: 2]: ";
            cin >> opcion1;
        } while (opcion1 != 1 && opcion1 != 2);
        switch (opcion1) {
        case 1:
            delete[] cola;
            contador == 0;
            break;
        case 2:
            return;
        }
    }
    cout << "Dame el tamaño aproximado de tu cola: ";
    cin >> tamano;

    if (tamano <= 0)
    {
        cout << "\nNo se puede crear una cola de este tamano." << endl;
        haycola = false;
        cola = NULL;
        return;
    }
    else if (tamano == 1)
    {
        cout << "\nUna cola de 1 no es una cola";
        haycola = false;
        cola = NULL;
        return;
    }

    cola = new int[tamano];
    head = 0;
    tail = 0;
    contador = 0;
    haycola = true;
    cout << "Cola creada con " << tamano << " elementos." << endl;
}

void ENQUEUE() {
    if (!haycola) {
        cout << "\nPrimero debe crear una cola." << endl;
        return;
    }
    if (contador == tamano) {
        cout << "\nLa cola esta llena." << endl;
        return;
    }
    cout << "Ingrese dato para la cola: ";
    cin >> ultimo;

    cola[tail] = ultimo;
    tail = (tail + 1) % tamano;
    contador++;
    cout << ultimo << " agregado al final de la cola." << endl;
}

void DEQUEUE() {
    if (!haycola) {
        cout << "\nPrimero debe crear una cola." << endl;
        return;
    }
    if (contador == 0)
    {
        cout << "\nLa cola no tiene datos. No se sacó nada." << endl;
    }
    else {
        int primero = cola[head];
        head = (head + 1) % tamano;
        contador--;
        cout << "Se quitó el primer dato de la cola." << endl;
    }
}

void PEEK() {
    if (!haycola) {
        cout << "\nPrimero debe crear una cola." << endl;
        return;
    }
    if (contador == 0) {
        cout << "\nLa cola no tiene datos." << endl;
    }
    else {
        cout << "El valor al frente de la cola es: " << cola[head] << endl;
    }
}

void DESPLEGAR() {
    int posicion;
    if (!haycola) {
        cout << "\nPrimero debe crear una cola." << endl;
        return;
    }
    if (contador == 0) {
        cout << "\nLa cola no tiene datos." << endl;
    }
    else {
        cout << "\n=== ELEMENTOS EN COLA ===" << endl;
        for (int i = 0; i < contador; i++) {
            posicion = (head + i) % tamano;
            cout << "[" << cola[posicion] << "] ";
        }
        cout << "\nTotal de elementos: " << contador << endl;
        cout << "El valor al frente de la cola es: " << cola[head] << endl;
        cout << "El valor al final de la cola es: " << ultimo << endl;
    }
}