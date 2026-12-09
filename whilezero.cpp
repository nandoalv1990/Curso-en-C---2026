#include<iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int n = 0;
    while (n == 1){ // Mientras condicional
        cout << "Este es un bucle" << endl;
    }

    while (n % 2 == 0 && n < 11){
        int i = 2;
        cout << i << " x " << n/2 << " = " << n << endl;
        n = n + 2;
    }
    return 0;
}
