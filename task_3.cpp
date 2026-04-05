#include <iostream>
using namespace std;

int multiply(const int &a, const int &b)
{
    return a * b;
}

int main()
{
    int x, y;

    cout << "Enter first number: ";
    cin >> x;

    cout << "Enter second number: ";
    cin >> y;

    cout << "Product = " << multiply(x, y) << endl;

    return 0;
}