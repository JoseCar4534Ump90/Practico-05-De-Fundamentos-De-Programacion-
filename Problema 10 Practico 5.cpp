#include <iostream>
using namespace std;

int main() {
    int numero;
    int digito;
    int suma = 0;
    int contadorMayorA5 = 0;
    int contadorTransacciones = 0;
    
    // Solicitar al usuario que ingrese el número de transacciones
    cout << "Ingresa el número de transacciones (cada dígito = una transacción): ";
    cin >> numero;
    
    // Convertir a positivo por si es negativo
    numero = abs(numero);
    
    // Contar el número de transacciones (dígitos)
    int temp = numero;
    while (temp > 0) {
        contadorTransacciones++;
        temp = temp / 10;
    }
    
    // Bucle para analizar cada transacción (dígito)
    temp = numero;
    while (temp > 0) {
        digito = temp % 10;    // Obtener el último dígito
        
        // Sumar el valor de la transacción
        suma = suma + digito;
        
        // Verificar si la transacción es mayor a 5
        if (digito > 5) {
            contadorMayorA5++;
        }
        
        temp = temp / 10;      // Eliminar el último dígito
    }
    
    // Mostrar resultados
    cout << "\n=== RESUMEN DE CUENTA BANCARIA ===" << endl;
    cout << "Número de transacciones: " << contadorTransacciones << endl;
    cout << "Total acumulado: " << suma << endl;
    cout << "Transacciones mayores a 5: " << contadorMayorA5 << endl;
    
    // Clasificar el tipo de cuenta
    cout << "\n=== CLASIFICACIÓN ===" << endl;
    if (contadorTransacciones >= 5) {
        cout << "Cuenta activa" << endl;
    } else {
        cout << "Cuenta con pocas transacciones" << endl;
    }
    
    if (suma > 30) {
        cout << "Nivel de movimientos: ALTO" << endl;
    } else if (suma > 15) {
        cout << "Nivel de movimientos: MEDIO" << endl;
    } else {
        cout << "Nivel de movimientos: BAJO" << endl;
    }
    
    return 0;
}