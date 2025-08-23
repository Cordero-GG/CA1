#include <iostream>
using namespace std; // Para no escribir std:: en cada cout
/// <summary>_______________________________________________Nodo para lista enlasada ________________________________________________
/// Implementa una lista enlazada simple con operaciones básicas.
/// </summary>
struct MyNodo // struct en c++ es similar a una clase pero con miembros públicos por defecto
{
    int valor;         // Dato del nodo
    MyNodo *siguiente; // Puntero al siguiente nodo

    /// <summary>
    /// Constructor del nodo: inicializa el valor y deja el siguiente en null.
    /// </summary>
    MyNodo(int v) : valor(v), siguiente(nullptr) // iniciador que setea valor y siguiente con una llamada sencilla al constructor
    {
    }
    ///< summary>_________________________________________________Mostrar Lista______________________________________________________________
};

///< summary>_________________________________________________Clase lista enlazada______________________________________________
/// Implementa una lista enlazada simple con operaciones básicas.
///< summary>
class MyListaEnlazada
{
    ///< summary>_________________________________________________Parte privada______________________________________________________________
    /// Contiene la estructura del nodo y el puntero a la cabeza de la lista. </summary>

private:
    MyNodo *cabeza; // Puntero al primer nodo de la lista
    MyNodo *insertar_aux(int valor)
    {
        if (cabeza == nullptr) // Si la lista está vacía
        {
            cabeza = new MyNodo(valor); // Crear el primer nodo
            return cabeza;
        }
        else
        {
            MyNodo *actual = cabeza;             // Empezar desde la cabeza
            while (actual->siguiente != nullptr) // Recorrer hasta el final
            {
                actual = actual->siguiente;
            }
            actual->siguiente = new MyNodo(valor); // Añadir nuevo nodo al final
            return actual->siguiente;
        }
    }

    void mostrar_lista(MyNodo *cabeza) // Función para mostrar la lista desde un nodo dado
    {
        MyNodo *actual = cabeza; // Empezar desde la cabeza
        while (actual != nullptr)
        {
            cout << actual->valor << " -> "; // Mostrar el valor del nodo
            actual = actual->siguiente;      // Avanzar al siguiente nodo
        }
        cout << "nullptr" << endl; // Indicar el final de la lista
    };

    ///< sumary>_________________________________________________Parte pública______________________________________________________________
    /// Contiene el constructor, destructor y métodos públicos. </sumary>
public:
    /// <summary>
    /// Constructor: inicializa la lista vacía.
    /// </summary>
    MyListaEnlazada() : cabeza(nullptr)
    {
    }

    /// <summary>
    /// Destructor: libera toda la memoria de los nodos.
    /// </summary>
    ~MyListaEnlazada() // destructor para liberar memoria basicamente libera la memoria apenas se salga de la funcion / clase (el objeto deje de existir)
    {
        MyNodo *actual = cabeza;  // se hace una copia del puntero cabeza
        while (actual != nullptr) // mientras no sea nulo
        {
            MyNodo *siguiente = actual->siguiente; // guardamos el siguiente
            delete actual;                         // liberamos el nodo actual
            actual = siguiente;                    // avanzamos al siguiente
        }
    }

    void insertar(int valor)
    {
        insertar_aux(valor);
    }

    void mostrar()
    {
        mostrar_lista(cabeza);
    }
};
