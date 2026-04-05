#include <iostream>
using namespace std;

bool isPrime(int n)
{
    if (n <= 1)
        return false;

    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
            return false;
    }

    return true;
}

int main()
{
    int values[] = {2, 4, 7, 9, 11};

    for (int i = 0; i < 5; i++)
    {
        if (isPrime(values[i]))
            cout << values[i] << " is prime." << endl;
        else
            cout << values[i] << " is not prime." << endl;
    }

    return 0;
}