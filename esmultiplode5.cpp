#include<iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int n;
    cout << "Ingrese un numero: ";
    cin >> n;
    if (n % 5 == 0){
        cout << n << "Es positivo" << endl;
    } else {
        cout << n << "No es positivo" << endl;
    }
    return 0;
}
