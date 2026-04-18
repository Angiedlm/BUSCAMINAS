
    #include <iostream>
#include <ctime>
#include <cstdlib>
#include <limits> 

using namespace std;

const int TAMANO = 10;
const int MINAS = 10;

void mostrarMenu();
int validarOpcion();
void inicializarTableros(char visible[TAMANO][TAMANO], char oculta[TAMANO][TAMANO]);
void imprimirTablero(char tablero[TAMANO][TAMANO]);
void colocarMinas(char oculta[TAMANO][TAMANO]);

int main() {
    srand(time(NULL));
    
    char tableroVisible[TAMANO][TAMANO];
    char tableroOculta[TAMANO][TAMANO];
    int opcion;

    do {
        mostrarMenu();
        opcion = validarOpcion();
        
        if (opcion == 1) {
            cout << "\n INICIANDO \n";
            
            inicializarTableros(tableroVisible, tableroOculta);
            colocarMinas(tableroOculta);
            
            cout << "\nTablero nievbla: \n";
            imprimirTablero(tableroVisible);
            
            cout << "\n[ excavacion proximamente...]\n";
            system("pause");

        } else if (opcion == 2) {
            cout << "\nMOSTRANDO HISTORIAL \n";
            cout << "No hay partidas previas registradas.\n";
            system("pause");

        } else if (opcion == 3) {
            cout << "\nGracias por jugar el jueguito.\n";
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
    while(!(cin >> opcion) || opcion < 1 || opcion > 3) {
        cout << "\n[!] Error: Opcion invalida.";
        cout << "\nSolo ingresa numeros (1, 2 o 3): ";
        cin.clear(); 
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
    }
    return opcion;
}

void inicializarTableros(char visible[TAMANO][TAMANO], char oculta[TAMANO][TAMANO]) {
    for(int i = 0; i < TAMANO; i++) {
        for(int j = 0; j < TAMANO; j++) {
            visible[i][j] = '#'; 
            oculta[i][j] = '0';   
        }
    }
}

void imprimirTablero(char tablero[TAMANO][TAMANO]) {
    cout << "\n   ";
    for(int i = 0; i < TAMANO; i++) cout << i << " "; 
    cout << "\n  ....................................\n";
    
    for(int i = 0; i < TAMANO; i++) {
        cout << i << "| "; 
        for(int j = 0; j < TAMANO; j++) {
            cout << tablero[i][j] << " ";
        }
        cout << endl;
    }
}

void colocarMinas(char oculta[TAMANO][TAMANO]) {
    int contadorMinas = 0;
    while(contadorMinas < MINAS) {
        int fila = rand() % TAMANO;
        int col = rand() % TAMANO;
        
        if (oculta[fila][col] != '*') {
            oculta[fila][col] = '*';
            contadorMinas++;
        }
    }
}

