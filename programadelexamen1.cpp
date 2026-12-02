#include<iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    float s1, s2, s3, s4, s5, total, boni = 0, iva;
    cout << "Ingrese los cinco subtotales: " << endl;
    cin >> s1;
    cin >> s2;
    cin >> s3;
    cin >> s4;
    cin >> s5;
    total = s1+s2+s3+s4+s5;
    iva = total * 0.16;
    if (total > 600){
        boni = total * 0.05;
    }
    cout << "Ticket:\nTotal de la compra: $" << total << "\nBonificacion: $" << boni << "\nIVA: $" << iva << endl;
    cout << "Total: $" << (total + iva) << endl; 
    return 0;
}
