#include <iostream>
using namespace std;

int main() {
    int numero;
    int suma = 0;
    int digito;
    
    // Solicitar al usuario que ingrese un número
    cout << "Ingresa un número: ";
    cin >> numero;
    
    // Convertir a positivo por si es negativo
    numero = abs(numero);
    
    // Bucle para extraer cada dígito
    while (numero > 0) {
        digito = numero % 10;      // Obtener el último dígito
        suma = suma + digito;       // Sumar el dígito
        numero = numero / 10;       // Eliminar el último dígito
    }
    
    // Mostrar resultado
    cout << "La suma de los dígitos es: " << suma << endl;
    
    return 0;
}