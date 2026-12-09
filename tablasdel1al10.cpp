#include<iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    
    for (int n = 1; n < 11; n++){
        cout<< "La tabla del " << n << endl;
        for (int i = 0; i < 11; i++){
        cout << n << " x " << i << " = " << i * n << endl;
        }
    }
    return 0;
}
