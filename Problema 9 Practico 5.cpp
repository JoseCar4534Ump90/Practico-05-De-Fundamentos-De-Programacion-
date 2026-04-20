#include <iostream>
using namespace std;

int main() {
    int numero;
    int digitos[4];
    int contador = 0;
    bool tieneRepeticion = false;
    
    // Solicitar al usuario que ingrese el PIN
    cout << "Ingresa un PIN de 4 dígitos: ";
    cin >> numero;
    
    // Convertir a positivo
    numero = abs(numero);
    
    // Extraer los 4 dígitos y guardarlos en un arreglo
    int temp = numero;
    while (temp > 0 && contador < 4) {
        digitos[contador] = temp % 10;
        temp = temp / 10;
        contador++;
    }
    
    // Verificar que tenga exactamente 4 dígitos
    if (contador != 4) {
        cout << "El PIN debe tener exactamente 4 dígitos" << endl;
        return 0;
    }
    
    // Verificar que no haya dígitos repetidos consecutivos
    for (int i = 0; i < 3; i++) {
        if (digitos[i] == digitos[i + 1]) {
            tieneRepeticion = true;
            break;
        }
    }
    
    // Mostrar resultado
    if (tieneRepeticion) {
        cout << "El PIN NO es válido (tiene dígitos repetidos consecutivos)" << endl;
    } else {
        cout << "El PIN ES válido" << endl;
    }
    
    return 0;
}