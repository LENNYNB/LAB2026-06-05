#include <iostream>
#include <string>
using namespace std;

struct Producto
{
    int codigo;
    string nombre;
    float precio;
    int stock;
    Producto* siguiente;
};

Producto* Inicial = NULL;


void insertarProducto(int codigo, string nombre, float precio, int stock)
{
    Producto* nuevo = new Producto();

    nuevo->codigo = codigo;
    nuevo->nombre = nombre;
    nuevo->precio = precio;
    nuevo->stock = stock;
    nuevo->siguiente = NULL;

    if (Inicial == NULL)
    {
        Inicial = nuevo;
    }
    else
    {
        Producto* Buscar = Inicial;

        while (Buscar->siguiente != NULL)
        {
            Buscar = Buscar->siguiente;
        }

        Buscar->siguiente = nuevo;
    }
}


void mostrarProductos()
{
    if (Inicial == NULL)
    {
        cout << "\nInventario vacio.\n";
        return;
    }

    Producto* Buscar = Inicial;

    cout << "\n==============================";
    cout << "\n		LISTA DE PRODUCTOS";
    cout << "\n==============================\n";

    while (Buscar != NULL)
    {
        cout << "\nCodigo : " << Buscar->codigo;
        cout << "\nNombre : " << Buscar->nombre;
        cout << "\nPrecio : S/. " << Buscar->precio;
        cout << "\nStock  : " << Buscar->stock;
        cout << "\n------------------------------------";

        Buscar = Buscar->siguiente;
    }

    cout << endl;
}



void registrarProducto()
{
    int codigo, stock;
    float precio;
    string nombre;

    cout << "\nCodigo: ";
    cin >> codigo;

    cin.ignore();

    cout << "Nombre: ";
    getline(cin, nombre);

    cout << "Precio: ";
    cin >> precio;

    cout << "Stock: ";
    cin >> stock;

    insertarProducto(codigo, nombre, precio, stock);

    cout << "\nProducto registrado correctamente.\n";
}


void actualizarStock()
{
    int codigo, nuevoStock;

    cout << "\nIngrese codigo del producto: ";
    cin >> codigo;

    Producto* Buscar = Inicial;

    while (Buscar != NULL)
    {
        if (Buscar->codigo == codigo)
        {
            cout << "Nuevo stock: ";
            cin >> nuevoStock;

            Buscar->stock = nuevoStock;

            cout << "\nStock actualizado correctamente.\n";
            return;
        }

        Buscar = Buscar->siguiente;
    }

    cout << "\nProducto no encontrado.\n";
}


void eliminarProducto()
{
    int codigo;

    cout << "\nIngrese codigo a eliminar: ";
    cin >> codigo;

    Producto* actual = Inicial;
    Producto* anterior = NULL;

    while (actual != NULL && actual->codigo != codigo)
    {
        anterior = actual;
        actual = actual->siguiente;
    }

    if (actual == NULL)
    {
        cout << "\nProducto no encontrado.\n";
        return;
    }

    if (anterior == NULL)
    {
        Inicial = actual->siguiente;
    }
    else
    {
        anterior->siguiente = actual->siguiente;
    }

    delete actual;

    cout << "\nProducto eliminado correctamente.\n";
}

int main()
{

    insertarProducto(101, "Martillo", 25.50, 15);
    insertarProducto(102, "Destornillador Plano", 12.00, 20);
    insertarProducto(103, "Destornillador Estrella", 13.50, 18);
    insertarProducto(104, "Alicate Universal", 28.00, 10);
    insertarProducto(105, "Cinta Aislante", 5.50, 50);
    int opcion;

    do
    {
        cout << "\n====================================";
        cout << "\n 	INVENTARIO DE FERRETERIA";
        cout << "\n====================================";
        cout << "\n1. Mostrar productos";
        cout << "\n2. Registrar producto";
        cout << "\n3. Actualizar stock";
        cout << "\n4. Eliminar producto";
        cout << "\n5. Salir";
        cout << "\n\nSeleccione una opcion: ";
        cin >> opcion;

        switch (opcion)
        {
            case 1:
                mostrarProductos();
                break;
            case 2:
                registrarProducto();
                break;
            case 3:
                actualizarStock();
                break;
            case 4:
                eliminarProducto();
                break;
            case 5:
                cout << "\nPrograma finalizado.\n";
                break;

            default:
                cout << "\nOpcion invalida.\n";
        }

    } while (opcion != 5);
    return 0;
}
