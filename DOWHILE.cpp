#include <iostream> // leer numeros enteros desde el teclado que cuando ingrese 0 el usuario termine 
using namespace std;
int main () {
    int x;
    cout << endl;
    cout << "lectura de numeros enteros" << endl;
   do
   {
    cout << " Ingrese un numero" << endl;
    cin >> x;
   } while (x != 0);
   
    return 0;
   }
