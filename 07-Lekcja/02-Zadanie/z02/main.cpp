#include <iostream>
using namespace std;

int main()
{
    constexpr float pi = 3.14;
    float r, pole, obwod;

    cout << "Podaj promien kola: ";
    cin >> r;

    pole = pi * r * r;
    obwod = 2 * pi * r;

    cout << "Pole kola: " << pole << endl;
    cout << "Obwod kola: " << obwod << endl;

    return 0;
}
