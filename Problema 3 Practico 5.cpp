#include <iostream>
using namespace std;

int main() {
    int numero;
    int digito;
    int contadorPares = 0;
    
    // Solicitar al usuario que ingrese un número
    cout << "Ingresa un número: ";
    cin >> numero;
    
    // Convertir a positivo por si es negativo
    numero = abs(numero);
    
    // Bucle para contar dígitos pares
    while (numero > 0) {
        digito = numero % 10;    // Obtener el último dígito
        
        // Verificar si el dígito es par
        if (digito % 2 == 0) {
            contadorPares++;     // Incrementar el contador
        }
        
        numero = numero / 10;    // Eliminar el último dígito
    }
    
    // Mostrar resultado
    cout << "Cantidad de dígitos pares: " << contadorPares << endl;
    
    return 0;
}