#include <iostream>
using namespace std;

int main() {
    int numero;
    int digito;
    int suma = 0;
    int contadorPares = 0;
    int limiteSum;
    
    // Solicitar al usuario que ingrese un número
    cout << "Ingresa un código numérico: ";
    cin >> numero;
    
    // Solicitar el límite mínimo para la suma
    cout << "Ingresa el límite mínimo de suma: ";
    cin >> limiteSum;
    
    // Convertir a positivo por si es negativo
    numero = abs(numero);
    
    // Bucle para analizar cada dígito
    while (numero > 0) {
        digito = numero % 10;    // Obtener el último dígito
        
        // Sumar el dígito
        suma = suma + digito;
        
        // Verificar si el dígito es par
        if (digito % 2 == 0) {
            contadorPares++;     // Incrementar contador de pares
        }
        
        numero = numero / 10;    // Eliminar el último dígito
    }
    
    // Verificar las condiciones de seguridad
    cout << "\n=== RESULTADOS ===" << endl;
    cout << "Suma de dígitos: " << suma << endl;
    cout << "Dígitos pares: " << contadorPares << endl;
    
    // Verificar ambas condiciones
    if (contadorPares >= 2 && suma > limiteSum) {
        cout << "El código ES seguro" << endl;
    } else {
        cout << "El código NO es seguro" << endl;
        cout << "Razón: ";
        if (contadorPares < 2) {
            cout << "menos de 2 dígitos pares";
        }
        if (suma <= limiteSum) {
            if (contadorPares < 2) cout << " y ";
            cout << "suma no supera el límite";
        }
        cout << endl;
    }
    
    return 0;
}