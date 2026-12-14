#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Computadora {
private:
    string codigo;
    string marca;
    int memoriaRAM;
    bool disponible;
    bool danada;

public:
    // Constructor: todo equipo inicia disponible y sin danos
    Computadora(string _codigo, string _marca, int _ram) {
        codigo = _codigo;
        marca = _marca;
        if (_ram > 0) {
            memoriaRAM = _ram;
        }
        else {
            memoriaRAM = 4; // valor por defecto si ponen RAM invalida
        }
        disponible = true;
        danada = false;
    }

    // Getters
    string getCodigo() { return codigo; }
    string getMarca() { return marca; }
    int getMemoriaRAM() { return memoriaRAM; }
    bool getDisponible() { return disponible; }
    bool getDanada() { return danada; }

    // Setters
    void setCodigo(string _codigo) { codigo = _codigo; }
    void setMarca(string _marca) { marca = _marca; }
    void setMemoriaRAM(int _ram) {
        if (_ram > 0) {
            memoriaRAM = _ram;
        }
        else {
            cout << "Error: La memoria RAM debe ser mayor que cero." << endl;
        }
    }

    // Metodo asignar: solo si esta disponible y sin danos
    void asignar() {
        if (danada) {
            cout << "No se puede asignar. El equipo " << codigo << " esta danado." << endl;
        }
        else if (!disponible) {
            cout << "No se puede asignar. El equipo " << codigo << " ya esta ocupado." << endl;
        }
        else {
            disponible = false;
            cout << "Equipo " << codigo << " asignado correctamente." << endl;
        }
    }

    // Metodo liberar
    void liberar() {
        if (disponible) {
            cout << "El equipo " << codigo << " ya estaba libre." << endl;
        }
        else {
            disponible = true;
            cout << "Equipo " << codigo << " liberado correctamente." << endl;
        }
    }

    // Metodo reportar dano
    void reportarDano() {
        if (danada) {
            cout << "El equipo " << codigo << " ya estaba reportado como danado." << endl;
        }
        else {
            danada = true;
            disponible = false;
            cout << "Dano reportado en el equipo " << codigo << "." << endl;
        }
    }

    // Metodo reparar
    void reparar() {
        if (!danada) {
            cout << "El equipo " << codigo << " no tiene danos para reparar." << endl;
        }
        else {
            danada = false;
            disponible = true;
            cout << "Equipo " << codigo << " reparado y disponible." << endl;
        }
    }

    // Metodo mostrar informacion
    void mostrarInformacion() {
        cout << "--------------------------------" << endl;
        cout << "Codigo: " << codigo << endl;
        cout << "Marca: " << marca << endl;
        cout << "Memoria RAM: " << memoriaRAM << " GB" << endl;
        cout << "Estado: ";
        if (danada) {
            cout << "DANADA" << endl;
        }
        else if (disponible) {
            cout << "Disponible" << endl;
        }
        else {
            cout << "Ocupada" << endl;
        }
    }
};

int main() {
    vector<Computadora> laboratorio;
    string codigo, marca;
    int ram;
    int cantidad;

    cout << "=== LABORATORIO DE INFORMATICA ===" << endl;
    cout << "Centro Educativo Los Sabios" << endl;
    cout << "Cuantas computadoras desea registrar? (minimo 3): ";
    cin >> cantidad;

    if (cantidad < 3) {
        cantidad = 3;
        cout << "Se registraran 3 equipos por requisito." << endl;
    }

    // Registrar equipos por teclado con push_back
    for (int i = 0; i < cantidad; i++) {
        cout << "\n--- Equipo #" << (i + 1) << " ---" << endl;
        cout << "Codigo: ";
        cin >> codigo;
        cout << "Marca: ";
        cin >> marca;
        cout << "Memoria RAM (GB): ";
        cin >> ram;
        while (ram <= 0) {
            cout << "Error: La RAM debe ser mayor que cero. Intente de nuevo: ";
            cin >> ram;
        }
        laboratorio.push_back(Computadora(codigo, marca, ram));
    }

    int opcion = 0;
    int indice = 0;

    // Menu principal
    do {
        cout << "\n========== MENU ==========" << endl;
        cout << "1. Asignar equipo" << endl;
        cout << "2. Liberar equipo" << endl;
        cout << "3. Reportar dano" << endl;
        cout << "4. Reparar equipo" << endl;
        cout << "5. Mostrar todos los equipos" << endl;
        cout << "6. Salir" << endl;
        cout << "Elija una opcion: ";
        cin >> opcion;

        if (opcion >= 1 && opcion <= 4) {
            cout << "\nEquipos disponibles:" << endl;
            for (int i = 0; i < laboratorio.size(); i++) {
                cout << (i + 1) << ". " << laboratorio[i].getCodigo()
                    << " - " << laboratorio[i].getMarca() << endl;
            }
            cout << "Elija el numero del equipo: ";
            cin >> indice;
            indice = indice - 1;

            if (indice < 0 || indice >= laboratorio.size()) {
                cout << "Error: Numero de equipo no valido." << endl;
            }
            else {
                if (opcion == 1) laboratorio[indice].asignar();
                if (opcion == 2) laboratorio[indice].liberar();
                if (opcion == 3) laboratorio[indice].reportarDano();
                if (opcion == 4) laboratorio[indice].reparar();
            }
        }
        else if (opcion == 5) {
            cout << "\n=== LISTA DE EQUIPOS ===" << endl;
            for (int i = 0; i < laboratorio.size(); i++) {
                laboratorio[i].mostrarInformacion();
            }
        }
        else if (opcion == 6) {
            cout << "Saliendo del programa. Gracias!" << endl;
        }
        else {
            cout << "Opcion no valida. Intente de nuevo." << endl;
        }

    } while (opcion != 6);

    return 0;
}