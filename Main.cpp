#include <iostream>
using namespace std;

int main()
{
    double celsius = 25.0;
    double fahrenheit;

    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    cout << "Celsius: " << celsius << endl;
    cout << "Fahrenheit: " << fahrenheit << endl;

    return 0;
}
