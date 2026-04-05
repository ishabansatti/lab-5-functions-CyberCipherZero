#include <iostream>
using namespace std;

int main()
{
    int x, y;

    cout << "Enter first number: ";
    cin >> x;

    cout << "Enter second number: ";
    cin >> y;

    auto show = [x, y]()
    {
        cout << "Sum = " << x + y << endl;
        cout << "Product = " << x * y << endl;
    };

    show();

    return 0;
}