#include <iostream>
#include <limits>

using namespace std;

int main()
{
    cout << "Bajty typu char: " << sizeof(char) << endl;
    cout << "Najmniejszy char: " << (int)numeric_limits<char>::min() << endl;
    cout << "Najwiekszy char: " << (int)numeric_limits<char>::max() << endl;
    cout << "Najwiekszy unsigned char: "
         << (int)numeric_limits<unsigned char>::max() << endl;

    cout << endl;

    cout << "Bajty typu short: " << sizeof(short) << endl;
    cout << "Najmniejszy short: " << numeric_limits<short>::min() << endl;
    cout << "Najwiekszy short: " << numeric_limits<short>::max() << endl;
    cout << "Najwiekszy unsigned short: "
         << numeric_limits<unsigned short>::max() << endl;

    cout << endl;

    cout << "Bajty typu int: " << sizeof(int) << endl;
    cout << "Najmniejszy int: " << numeric_limits<int>::min() << endl;
    cout << "Najwiekszy int: " << numeric_limits<int>::max() << endl;
    cout << "Najwiekszy unsigned int: "
         << numeric_limits<unsigned int>::max() << endl;

    cout << endl;

    cout << "Bajty typu long: " << sizeof(long) << endl;
    cout << "Najmniejszy long: " << numeric_limits<long>::min() << endl;
    cout << "Najwiekszy long: " << numeric_limits<long>::max() << endl;
    cout << "Najwiekszy unsigned long: "
         << numeric_limits<unsigned long>::max() << endl;

    cout << endl;

    cout << "Bajty typu long long: " << sizeof(long long) << endl;
    cout << "Najmniejszy long long: " << numeric_limits<long long>::min() << endl;
    cout << "Najwiekszy long long: " << numeric_limits<long long>::max() << endl;
    cout << "Najwiekszy unsigned long long: "
         << numeric_limits<unsigned long long>::max() << endl;

    return 0;
}
