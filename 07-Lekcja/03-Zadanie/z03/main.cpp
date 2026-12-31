#include <iostream>
using namespace std;

int stan = 10;

int zwieksz()
{
    stan++;
}

int zmniejsz()
{
    stan--;
}

int main()
{
    cout << "Stan poczatkowy: " << stan << endl;

    zwieksz();
    cout << "Po zwiekszeniu: " << stan << endl;

    zmniejsz();
    cout << "Po zmniejszeniu: " << stan << endl;

    return 0;
}
