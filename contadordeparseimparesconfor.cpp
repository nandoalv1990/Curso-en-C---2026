#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int numero;
    int pares = 0;
    int impares = 0;
    for (int i = 1; i <= 6; i++){
        cout << "Ingresa el numero " << i << " de 6:";
        cin >> numero;
        if (numero % 2 == 0){
            pares++; // pares = pares + 1
        } else {
            impares++;
        }
    }
    cout << "Total de numeros pares: " << pares << endl;
    cout << "Total de numeros impares: " << impares << endl;
    return 0;
}
