#include <iostream>
#include <limits>
using namespace std;

void mostrarMenu();
int validarOpcion();

int main() {
    int opcion;
    
    do {
        system("cls"); 
        mostrarMenu();
        opcion = validarOpcion();
        
        switch(opcion) {
            case 1:
                cout << "\n Iniciando juego...\n";
                system("pause");
                break;
            case 2:
                cout << "\n Mostrando historial...\n";
                system("pause");
                break;
            case 3:
                cout << "\n regresa pronto \n";
                break;
        }
    } while(opcion != 3);
    
    return 0;
}

void mostrarMenu() {
	
    cout << "          BUSCA MINAS           \n";

    cout << " 1. Jugar                           \n";
    cout << " 2. Ver Historial                   \n";
    cout << " 3. Salir                           \n";
    cout << " seleccione una opcio: ";
}

int validarOpcion() {
    int opcion;
    
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    
    while(!(cin >> opcion) || opcion < 1 || opcion > 3) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        
        cout << "\n opcion invalida \n";
        cout << "   Solo ingresa 1, 2 o 3: ";
    }
    
    return opcion;
}

