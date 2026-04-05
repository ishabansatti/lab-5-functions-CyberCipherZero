#include <iostream>
using namespace std;

int calculate(int a, int b, char op);
double calculate(double a, double b, char op);
double power(double base, int exp);
int total_calc();

int main()
{
    int a, b, exp, count = 0;
    double x, y, base, n1, n2;
    char op1, op2;

    cout << "Enter first integer: ";
    cin >> a;
    cout << "Enter operator (+, -, *, /): ";
    cin >> op1;
    cout << "Enter second integer: ";
    cin >> b;

    if (op1 == '+' || op1 == '-' || op1 == '*' || op1 == '/')
    {
        if (op1 == '/' && b == 0)
        {
            cout << "Error: division by zero" << endl;
        }
        else
        {
            cout << a << " " << op1 << " " << b << " = " << calculate(a, b, op1) << endl;
            count = total_calc();
        }
    }
    else
    {
        cout << "Invalid operator" << endl;
    }

    cout << "Enter first decimal number: ";
    cin >> x;
    cout << "Enter operator (+, -, *, /): ";
    cin >> op2;
    cout << "Enter second decimal number: ";
    cin >> y;

    if (op2 == '+' || op2 == '-' || op2 == '*' || op2 == '/')
    {
        if (op2 == '/' && y == 0)
        {
            cout << "Error: division by zero" << endl;
        }
        else
        {
            cout << x << " " << op2 << " " << y << " = " << calculate(x, y, op2) << endl;
            count = total_calc();
        }
    }
    else
    {
        cout << "Invalid operator" << endl;
    }

    cout << "Enter base for power: ";
    cin >> base;
    cout << "Enter exponent: ";
    cin >> exp;

    cout << base << " ^ " << exp << " = " << power(base, exp) << endl;
    count = total_calc();

    auto absDifference = [](double n1, double n2)
    {
        if (n1 > n2)
            cout << "Absolute difference: " << n1 - n2 << endl;
        else
            cout << "Absolute difference: " << n2 - n1 << endl;
    };

    cout << "Enter two numbers for absolute difference: ";
    cin >> n1 >> n2;
    absDifference(n1, n2);

    cout << "Total calculations performed: " << count << endl;

    return 0;
}

int calculate(int a, int b, char op)
{
    if (op == '+')
        return a + b;
    else if (op == '-')
        return a - b;
    else if (op == '*')
        return a * b;
    else
        return a / b;
}

double calculate(double a, double b, char op)
{
    if (op == '+')
        return a + b;
    else if (op == '-')
        return a - b;
    else if (op == '*')
        return a * b;
    else
        return a / b;
}

double power(double base, int exp)
{
    if (exp == 0)
        return 1;
    else if (exp < 0)
        return 1 / power(base, -exp);
    else
        return base * power(base, exp - 1);
}

int total_calc()
{
    static int count = 0;
    count++;
    return count;
}