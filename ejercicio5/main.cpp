#include <iostream>  // Incluimos iostream para usar std::cout (printar en consola)
using namespace std; // Para no escribir std:: en cada cout
/// <summary>-----------------------------------------------------Caso por valor-----------------------------------------------------
/// Duplica el valor de una variable pasada por valor.
/// </summary>
/// <param name="x">Número a duplicar</param>
void Duplica_valor(int Valor) // Valor es una copia del argumento original
{
    // no debe de afectar al original fuera de la función
    Valor *= 2; // Duplicamos el valor

    cout << "Valor dentro de la función Duplica_valor: " << Valor << endl;
}
int ejemplo_por_valor()
{                                                 // Función de prueba para este caso
    int numero = 10;                              // Variable original
    cout << "Antes: numero = " << numero << "\n"; // Muestra 10
    Duplica_valor(numero);                        // Pasa 'a' por valor (se hace una copia)
    cout << "Después: a = " << numero             // 'a' NO cambia (sigue 10)
         << "  <-- no cambia por ser copia\n\n";
    return 0; // Fin de la prueba
}
/// <summary> ----------------------------------------------------Caso por puntero-----------------------------------------------------
/// Duplica el valor de una variable pasada por puntero.
/// </summary>
/// <param name="Pointer">Puntero al número a duplicar</param>
void Duplica_ptr(int *Pointer) // Pointer es una copia del puntero de tipo int*
{
    if (Pointer != nullptr)
        return;                                                             // Comprobamos que el puntero no es nulo
    *Pointer *= 2;                                                          // Duplicamos el valor apuntado
    cout << "Valor dentro de la función Duplica_ptr: " << *Pointer << endl; // Mostramos el valor apuntado
}
int ejemplo_por_puntero()
{                                                 // Función de prueba para este caso
    int numero = 10;                              // Variable original
    cout << "Antes: numero = " << numero << "\n"; // Muestra 10
    Duplica_ptr(&numero);                         // Pasa la dirección de 'a' (puntero a 'a')
    cout << "Después: a = " << numero             // 'a' cambia (ahora es 20)
         << "  <-- cambia por pasar su dirección\n\n";
    return 0; // Fin de la prueba
}
///<>----------------------------------------------------Caso por referencia-----------------------------------------------------
/// Duplica el valor de una variable pasada por referencia.
/// referencia al parametreo original
/// Ref es un alias del argumento original se usa & para indicar que es referencia
/// </summary>
/// <param name="Ref">Referencia al número a duplicar</param>
void Duplica_ref(int &ref) // ref es una referencia al argumento original
{
    ref *= 2;                                                          // Duplicamos el valor referenciado osea el original
    cout << "Valor dentro de la función Duplica_ref: " << ref << endl; // Mostramos el valor referenciado
}
int ejemplo_por_referencia()
{                                                 // Función de prueba para este caso
    int numero = 10;                              // Variable original
    cout << "Antes: numero = " << numero << "\n"; // Muestra 10
    Duplica_ref(numero);                          // Pasa 'a' por referencia (no se hace copia)
    cout << "Después: a = " << numero             // 'a' cambia (ahora es 20)
         << "  <-- cambia por pasar su referencia\n\n";
    return 0; // Fin de la prueba
}
/// <summary>-----------------------------------------------------Referencia constante-----------------------------------------------------
/// Intenta duplicar el valor de una variable pasada por referencia constante.
/// </summary>
/// <param name="ConstRef">Referencia constante al número a duplicar</param>
void Duplica_ref_const(const int &ConstRef) // ConstRef es una referencia constante al argumento original
{
    // ConstRef *= 2; // Error: no se puede modificar una referencia constante
    cout << "Valor dentro de la función Duplica_ref_const: " << ConstRef << endl; // Mostramos el valor referenciado
    // este case se podria llegar a usar para pasar grandes estructuras o clases sin copiar pero sin permitir modificarlas en un caso de solo lectura
}
int ejemplo_por_referencia_constante()
{                                                 // Función de prueba para este caso
    int numero = 10;                              // Variable original
    cout << "Antes: numero = " << numero << "\n"; // Muestra 10
    Duplica_ref_const(numero);                    // Pasa 'a' por referencia constante (no se hace copia)
    cout << "Después: a = " << numero             // 'a' NO cambia (sigue 10)
         << "  <-- no cambia por ser referencia constante\n\n";
    return 0; // Fin de la prueba
}
/// <summary>-----------------------------------------------------Main-----------------------------------------------------
/// Función principal que ejecuta todos los ejemplos.
/// </summary>
int main()

{
    cout << "=== Caso 1: POR VALOR ===\n";
    ejemplo_por_valor();

    cout << "=== Caso 2: POR PUNTERO ===\n";
    ejemplo_por_puntero();

    cout << "=== Caso 3: POR REFERENCIA ===\n";
    ejemplo_por_referencia();

    cout << "=== Caso 4: REFERENCIA CONST ===\n";
    ejemplo_por_referencia_constante();

    return 0;
}
