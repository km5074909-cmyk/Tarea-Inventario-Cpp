#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Producto {
    string nombre;
    float precio;
};

int main() {
    vector<Producto> inventario;

    Producto p1;
    p1.nombre = "Cuaderno";
    p1.precio = 45.50;
    inventario.push_back(p1);

    Producto p2;
    p2.nombre = "Lapiz";
    p2.precio = 12.00;
    inventario.push_back(p2);

    Producto p3;
    p3.nombre = "Mochila";
    p3.precio = 90.00;
    inventario.push_back(p3);

    Producto p4;
    p4.nombre = "Regla";
    p4.precio = 25.00;
    inventario.push_back(p4);

    cout << "INVENTARIO" << endl;

    for (Producto p : inventario) {
        cout << p.nombre << " - $" << p.precio << endl;
    }

    inventario[0].precio = 50.00;

    cout << "\nDespues de modificar el precio del Cuaderno:" << endl;

    for (Producto p : inventario) {
        cout << p.nombre << " - $" << p.precio << endl;
    }

    float suma = 0;

    for (Producto p : inventario) {
        suma += p.precio;
    }

    float promedio = suma / inventario.size();

    cout << "\nPrecio promedio: $" << promedio << endl;

    try {
        cout << "Producto en la posicion 1 usando at(): "
             << inventario.at(1).nombre << endl;
    }
    catch (const out_of_range& e) {
        cout << "Posicion invalida." << endl;
    }

    return 0;
}
