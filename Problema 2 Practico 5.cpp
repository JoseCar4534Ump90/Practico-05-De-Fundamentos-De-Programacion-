#include <iostream>
using namespace std;

int main() {
    int numero;
    int digito;
    int numeroInvertido = 0;
    
    // Solicitar al usuario que ingrese un número
    cout << "Ingresa un número: ";
    cin >> numero;
    
    // Convertir a positivo por si es negativo
    numero = abs(numero);
    
    // Bucle para invertir el número
    while (numero > 0) {
        digito = numero % 10;              // Obtener el último dígito
        numeroInvertido = numeroInvertido * 10 + digito;  // Construir número invertido
        numero = numero / 10;              // Eliminar el último dígito
    }
    
    // Mostrar resultado
    cout << "Número invertido: " << numeroInvertido << endl;
    
    return 0;
}