#include<iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int n;
    cout << "Ingresa cualquier numero:";
    cin >> n;
    for (int i = 0; i < 11; i++){
        cout << n << " x " << i << " = " << i * n << endl;
    }
    return 0;
}
