#include <iostream>
#include "Calculadora.hpp"
using namespace std;

int main()
{
    int ans, a, b;

    while (1)
    {
        cout << "1 - Somar\n";
        cout << "2 - Subtrair\n";
        cout << "3 - Dividir\n";
        cout << "4 - Multiplicar\n";
        cout << "5 - Sair\n";
        cin >> ans;

        if (ans == 5)
        {
            break;
        }

        cout << "A: ";
        cin >> a;
        cout << "B: ";
        cin >> b;

        if (ans == 1)
        {
            cout << Calculadora::soma(a, b) << "\n";
        }
        else if (ans == 2)
        {
            cout << Calculadora::sub(a, b) << "\n";
        }
        else if (ans == 3)
        {
            cout << Calculadora::div(a, b) << "\n";
        }
        else
        {
            cout << Calculadora::times(a, b) << "\n";
        }
        cout << endl;
    }
    cout << endl;

    return 0;
}