#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void mostrarMenu();
void guardarUsuario();
void mostrarUsuarios();

int main() {
    int opcion;

    do {
        mostrarMenu();
        cout << "Seleccione una opción: ";
        cin >> opcion;
        cin.ignore();

        switch(opcion) {
            case 1:
                guardarUsuario();
                break;
            case 2:
                mostrarUsuarios();
                break;
            case 3:
                cout << "Saliendo del programa. ¡Hasta pronto!\n";
                break;
            default:
                cout << "Opción inválida. Intente de nuevo.\n";
        }
    } while(opcion != 3);

    return 0;
}

void mostrarMenu() {
    cout << "\n===== MENU PRINCIPAL =====\n";
    cout << "1. Guardar usuario\n";
    cout << "2. Mostrar usuarios\n";
    cout << "3. Salir\n";
    cout << "==========================\n";
}

void guardarUsuario() {
    string nombre, puesto;
    int edad;

    cout << "Ingrese nombre completo: ";
    getline(cin, nombre);
    cout << "Ingrese posición en la empresa: ";
    getline(cin, puesto);
    cout << "Ingrese edad: ";
    cin >> edad;
    cin.ignore();

    ofstream archivo("usuarios.txt", ios::app); 
    if(archivo.is_open()) {
        archivo << nombre << "," << puesto << "," << edad << endl;
        archivo.close();
        cout << "Usuario guardado correctamente.\n";
    } else {
        cout << "Error al abrir el archivo.\n";
    }
}

void mostrarUsuarios() {
    ifstream archivo("usuarios.txt");
    string linea;

    if(archivo.is_open()) {
        cout << "\n=== LISTA DE USUARIOS ===\n";
        while(getline(archivo, linea)) {
            cout << linea << endl;
        }
        archivo.close();
        cout << "==========================\n";
    } else {
        cout << "No se pudo abrir el archivo o aún no existen registros.\n";
    }
}
