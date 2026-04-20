#include <iostream>
using namespace std;

int main() {
    int numero;
    int digito;
    int suma = 0;
    int contadorApps = 0;
    int appsMayoresA5 = 0;
    float promedio;
    
    // Solicitar al usuario que ingrese un número
    cout << "Ingresa un número (cada dígito = horas de una app): ";
    cin >> numero;
    
    // Convertir a positivo por si es negativo
    numero = abs(numero);
    
    // Contar cuántos dígitos tiene el número
    int temp = numero;
    while (temp > 0) {
        contadorApps++;
        temp = temp / 10;
    }
    
    // Bucle para analizar cada dígito
    temp = numero;
    while (temp > 0) {
        digito = temp % 10;    // Obtener el último dígito
        
        suma = suma + digito;  // Sumar las horas
        
        // Verificar si la app supera las 5 horas
        if (digito > 5) {
            appsMayoresA5++;
        }
        
        temp = temp / 10;      // Eliminar el último dígito
    }
    
    // Calcular el promedio
    if (contadorApps > 0) {
        promedio = (float)suma / contadorApps;
    } else {
        promedio = 0;
    }
    
    // Mostrar resultados
    cout << "\n=== RESULTADOS ===" << endl;
    cout << "Total de horas: " << suma << endl;
    cout << "Apps que superan 5 horas: " << appsMayoresA5 << endl;
    cout << "Promedio de horas por app: " << promedio << endl;
    
    return 0;
}