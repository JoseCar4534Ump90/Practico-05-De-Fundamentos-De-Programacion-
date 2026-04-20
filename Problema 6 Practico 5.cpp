#include <iostream>
using namespace std;

int main() {
    int numero;
    int digito;
    bool esValido = true;
    
    // Solicitar al usuario que ingrese un número
    cout << "Ingresa un número: ";
    cin >> numero;
    
    // Convertir a positivo por si es negativo
    numero = abs(numero);
    
    // Caso especial: si el número es 0
    if (numero == 0) {
        esValido = true;
    } else {
        // Bucle para verificar cada dígito
        while (numero > 0) {
            digito = numero % 10;    // Obtener el último dígito
            
            // Verificar si el dígito es mayor a 7
            if (digito > 7) {
                esValido = false;    // Marcar como inválido
            }
            
            numero = numero / 10;    // Eliminar el último dígito
        }
    }
    
    // Mostrar resultado
    if (esValido) {
        cout << "El número ES válido en base 8" << endl;
    } else {
        cout << "El número NO es válido en base 8" << endl;
    }
    
    return 0;
}