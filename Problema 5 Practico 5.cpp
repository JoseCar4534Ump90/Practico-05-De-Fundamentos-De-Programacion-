#include <iostream>
using namespace std;

int main() {
    int numero;
    int digito;
    int complemento = 0;
    int posicion = 1;
    
    // Solicitar al usuario que ingrese un número
    cout << "Ingresa un número: ";
    cin >> numero;
    
    // Convertir a positivo por si es negativo
    numero = abs(numero);
    
    // Bucle para calcular el complemento a 9
    while (numero > 0) {
        digito = numero % 10;              // Obtener el último dígito
        complemento = complemento + (9 - digito) * posicion;  // Calcular complemento
        numero = numero / 10;              // Eliminar el último dígito
        posicion = posicion * 10;          // Mover posición decimal
    }
    
    // Mostrar resultado
    cout << "Complemento a 9: " << complemento << endl;
    
    return 0;
}